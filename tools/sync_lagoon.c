/* Sync lagoon-db.json matched status, symbol names, and stats from build.json + config/. */

#include <ctype.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef enum { J_NULL, J_BOOL, J_INT, J_STRING, J_ARRAY, J_OBJECT } JsonType;

typedef struct JsonValue JsonValue;

typedef struct {
    char *key;
    JsonValue *val;
} JsonMember;

struct JsonValue {
    JsonType type;
    union {
        int b;
        int64_t i;
        char *s;
        struct {
            JsonValue **items;
            size_t count;
            size_t cap;
        } arr;
        struct {
            JsonMember *members;
            size_t count;
            size_t cap;
        } obj;
    } u;
};

typedef struct {
    const char *src;
    size_t pos;
    size_t len;
} JsonParser;

static void *xmalloc(size_t n) {
    void *p = malloc(n ? n : 1);
    if (!p) {
        fprintf(stderr, "sync_lagoon: out of memory\n");
        exit(2);
    }
    return p;
}

static void *xrealloc(void *p, size_t n) {
    void *q = realloc(p, n ? n : 1);
    if (!q) {
        fprintf(stderr, "sync_lagoon: out of memory\n");
        exit(2);
    }
    return q;
}

static char *xstrdup(const char *s) {
    size_t n = strlen(s);
    char *copy = (char *)xmalloc(n + 1);
    memcpy(copy, s, n + 1);
    return copy;
}

static char *read_file(const char *path, size_t *out_len) {
    FILE *fp = fopen(path, "rb");
    long sz;
    char *buf;
    size_t nr;

    if (!fp) {
        return NULL;
    }
    if (fseek(fp, 0, SEEK_END) != 0 || (sz = ftell(fp)) < 0 || fseek(fp, 0, SEEK_SET) != 0) {
        fclose(fp);
        return NULL;
    }
    buf = (char *)xmalloc((size_t)sz + 1);
    nr = fread(buf, 1, (size_t)sz, fp);
    fclose(fp);
    buf[nr] = '\0';
    if (out_len) {
        *out_len = nr;
    }
    return buf;
}

static JsonValue *j_new(JsonType type) {
    JsonValue *v = (JsonValue *)xmalloc(sizeof(JsonValue));
    memset(v, 0, sizeof(*v));
    v->type = type;
    return v;
}

static void j_free(JsonValue *v) {
    size_t i;
    if (!v) {
        return;
    }
    if (v->type == J_STRING) {
        free(v->u.s);
    } else if (v->type == J_ARRAY) {
        for (i = 0; i < v->u.arr.count; i++) {
            j_free(v->u.arr.items[i]);
        }
        free(v->u.arr.items);
    } else if (v->type == J_OBJECT) {
        for (i = 0; i < v->u.obj.count; i++) {
            free(v->u.obj.members[i].key);
            j_free(v->u.obj.members[i].val);
        }
        free(v->u.obj.members);
    }
    free(v);
}

static void j_arr_push(JsonValue *arr, JsonValue *item) {
    if (arr->u.arr.count == arr->u.arr.cap) {
        size_t next = arr->u.arr.cap ? arr->u.arr.cap * 2 : 16;
        arr->u.arr.items = (JsonValue **)xrealloc(arr->u.arr.items, next * sizeof(JsonValue *));
        arr->u.arr.cap = next;
    }
    arr->u.arr.items[arr->u.arr.count++] = item;
}

static void j_obj_push(JsonValue *obj, char *key, JsonValue *val) {
    if (obj->u.obj.count == obj->u.obj.cap) {
        size_t next = obj->u.obj.cap ? obj->u.obj.cap * 2 : 8;
        obj->u.obj.members = (JsonMember *)xrealloc(obj->u.obj.members, next * sizeof(JsonMember));
        obj->u.obj.cap = next;
    }
    obj->u.obj.members[obj->u.obj.count].key = key;
    obj->u.obj.members[obj->u.obj.count].val = val;
    obj->u.obj.count++;
}

static JsonValue *j_obj_get(const JsonValue *obj, const char *key) {
    size_t i;
    if (!obj || obj->type != J_OBJECT) {
        return NULL;
    }
    for (i = 0; i < obj->u.obj.count; i++) {
        if (strcmp(obj->u.obj.members[i].key, key) == 0) {
            return obj->u.obj.members[i].val;
        }
    }
    return NULL;
}

static void jp_skip_ws(JsonParser *p) {
    while (p->pos < p->len) {
        unsigned char c = (unsigned char)p->src[p->pos];
        if (c == ' ' || c == '\t' || c == '\r' || c == '\n') {
            p->pos++;
        } else {
            break;
        }
    }
}

static char *jp_parse_string(JsonParser *p) {
    size_t cap = 64;
    size_t len = 0;
    char *out = (char *)xmalloc(cap);

    if (p->pos >= p->len || p->src[p->pos] != '"') {
        free(out);
        return NULL;
    }
    p->pos++;
    while (p->pos < p->len) {
        char c = p->src[p->pos++];
        if (c == '"') {
            out[len] = '\0';
            return out;
        }
        if (c == '\\') {
            if (p->pos >= p->len) {
                free(out);
                return NULL;
            }
            c = p->src[p->pos++];
            switch (c) {
            case '"':
            case '\\':
            case '/':
                break;
            case 'b':
                c = '\b';
                break;
            case 'f':
                c = '\f';
                break;
            case 'n':
                c = '\n';
                break;
            case 'r':
                c = '\r';
                break;
            case 't':
                c = '\t';
                break;
            case 'u': {
                unsigned int code = 0;
                int k;
                if (p->pos + 4 > p->len) {
                    free(out);
                    return NULL;
                }
                for (k = 0; k < 4; k++) {
                    char h = p->src[p->pos++];
                    code <<= 4;
                    if (h >= '0' && h <= '9') {
                        code |= (unsigned int)(h - '0');
                    } else if (h >= 'a' && h <= 'f') {
                        code |= (unsigned int)(h - 'a' + 10);
                    } else if (h >= 'A' && h <= 'F') {
                        code |= (unsigned int)(h - 'A' + 10);
                    } else {
                        free(out);
                        return NULL;
                    }
                }
                c = (char)(code < 128 ? code : '?');
                break;
            }
            default:
                free(out);
                return NULL;
            }
        }
        if (len + 2 >= cap) {
            cap *= 2;
            out = (char *)xrealloc(out, cap);
        }
        out[len++] = c;
    }
    free(out);
    return NULL;
}

static JsonValue *jp_parse_value(JsonParser *p);

static JsonValue *jp_parse_array(JsonParser *p) {
    JsonValue *arr = j_new(J_ARRAY);
    p->pos++; /* '[' */
    jp_skip_ws(p);
    if (p->pos < p->len && p->src[p->pos] == ']') {
        p->pos++;
        return arr;
    }
    while (p->pos < p->len) {
        JsonValue *item = jp_parse_value(p);
        if (!item) {
            j_free(arr);
            return NULL;
        }
        j_arr_push(arr, item);
        jp_skip_ws(p);
        if (p->pos < p->len && p->src[p->pos] == ',') {
            p->pos++;
            jp_skip_ws(p);
            continue;
        }
        if (p->pos < p->len && p->src[p->pos] == ']') {
            p->pos++;
            return arr;
        }
        break;
    }
    j_free(arr);
    return NULL;
}

static JsonValue *jp_parse_object(JsonParser *p) {
    JsonValue *obj = j_new(J_OBJECT);
    p->pos++; /* '{' */
    jp_skip_ws(p);
    if (p->pos < p->len && p->src[p->pos] == '}') {
        p->pos++;
        return obj;
    }
    while (p->pos < p->len) {
        char *key;
        JsonValue *val;
        jp_skip_ws(p);
        key = jp_parse_string(p);
        if (!key) {
            j_free(obj);
            return NULL;
        }
        jp_skip_ws(p);
        if (p->pos >= p->len || p->src[p->pos] != ':') {
            free(key);
            j_free(obj);
            return NULL;
        }
        p->pos++;
        val = jp_parse_value(p);
        if (!val) {
            free(key);
            j_free(obj);
            return NULL;
        }
        j_obj_push(obj, key, val);
        jp_skip_ws(p);
        if (p->pos < p->len && p->src[p->pos] == ',') {
            p->pos++;
            continue;
        }
        if (p->pos < p->len && p->src[p->pos] == '}') {
            p->pos++;
            return obj;
        }
        break;
    }
    j_free(obj);
    return NULL;
}

static JsonValue *jp_parse_value(JsonParser *p) {
    jp_skip_ws(p);
    if (p->pos >= p->len) {
        return NULL;
    }
    switch (p->src[p->pos]) {
    case '{':
        return jp_parse_object(p);
    case '[':
        return jp_parse_array(p);
    case '"': {
        char *s = jp_parse_string(p);
        JsonValue *v;
        if (!s) {
            return NULL;
        }
        v = j_new(J_STRING);
        v->u.s = s;
        return v;
    }
    case 't':
        if (p->pos + 4 <= p->len && memcmp(p->src + p->pos, "true", 4) == 0) {
            JsonValue *v = j_new(J_BOOL);
            v->u.b = 1;
            p->pos += 4;
            return v;
        }
        return NULL;
    case 'f':
        if (p->pos + 5 <= p->len && memcmp(p->src + p->pos, "false", 5) == 0) {
            JsonValue *v = j_new(J_BOOL);
            v->u.b = 0;
            p->pos += 5;
            return v;
        }
        return NULL;
    case 'n':
        if (p->pos + 4 <= p->len && memcmp(p->src + p->pos, "null", 4) == 0) {
            p->pos += 4;
            return j_new(J_NULL);
        }
        return NULL;
    default: {
        char *endp = NULL;
        long long val;
        if (p->src[p->pos] != '-' && !isdigit((unsigned char)p->src[p->pos])) {
            return NULL;
        }
        val = strtoll(p->src + p->pos, &endp, 10);
        if (!endp || endp == p->src + p->pos) {
            return NULL;
        }
        p->pos = (size_t)(endp - p->src);
        {
            JsonValue *v = j_new(J_INT);
            v->u.i = (int64_t)val;
            return v;
        }
    }
    }
}

static JsonValue *parse_json_file(const char *path) {
    size_t len = 0;
    char *buf = read_file(path, &len);
    JsonParser p;
    JsonValue *root;

    if (!buf) {
        fprintf(stderr, "sync_lagoon: cannot open %s\n", path);
        return NULL;
    }
    p.src = buf;
    p.pos = 0;
    p.len = len;
    root = jp_parse_value(&p);
    free(buf);
    if (!root) {
        fprintf(stderr, "sync_lagoon: invalid JSON in %s\n", path);
    }
    return root;
}

static void write_escaped_string(FILE *fp, const char *s) {
    fputc('"', fp);
    for (; *s; s++) {
        unsigned char c = (unsigned char)*s;
        switch (c) {
        case '"':
            fputs("\\\"", fp);
            break;
        case '\\':
            fputs("\\\\", fp);
            break;
        case '\b':
            fputs("\\b", fp);
            break;
        case '\f':
            fputs("\\f", fp);
            break;
        case '\n':
            fputs("\\n", fp);
            break;
        case '\r':
            fputs("\\r", fp);
            break;
        case '\t':
            fputs("\\t", fp);
            break;
        default:
            if (c < 0x20) {
                fprintf(fp, "\\u%04x", c);
            } else {
                fputc((int)c, fp);
            }
            break;
        }
    }
    fputc('"', fp);
}

static void write_indent(FILE *fp, int depth) {
    int i;
    for (i = 0; i < depth; i++) {
        fputs("  ", fp);
    }
}

static void write_json_value(FILE *fp, const JsonValue *v, int depth) {
    size_t i;
    switch (v->type) {
    case J_NULL:
        fputs("null", fp);
        break;
    case J_BOOL:
        fputs(v->u.b ? "true" : "false", fp);
        break;
    case J_INT:
        fprintf(fp, "%lld", (long long)v->u.i);
        break;
    case J_STRING:
        write_escaped_string(fp, v->u.s);
        break;
    case J_ARRAY:
        if (v->u.arr.count == 0) {
            fputs("[]", fp);
            break;
        }
        fputs("[\n", fp);
        for (i = 0; i < v->u.arr.count; i++) {
            write_indent(fp, depth + 1);
            write_json_value(fp, v->u.arr.items[i], depth + 1);
            fputs(i + 1 < v->u.arr.count ? ",\n" : "\n", fp);
        }
        write_indent(fp, depth);
        fputc(']', fp);
        break;
    case J_OBJECT:
        if (v->u.obj.count == 0) {
            fputs("{}", fp);
            break;
        }
        fputs("{\n", fp);
        for (i = 0; i < v->u.obj.count; i++) {
            write_indent(fp, depth + 1);
            write_escaped_string(fp, v->u.obj.members[i].key);
            fputs(": ", fp);
            write_json_value(fp, v->u.obj.members[i].val, depth + 1);
            fputs(i + 1 < v->u.obj.count ? ",\n" : "\n", fp);
        }
        write_indent(fp, depth);
        fputc('}', fp);
        break;
    }
}

typedef struct {
    char *module;
    uint64_t start;
    uint64_t end;
} TextRange;

typedef struct {
    char *module;
    uint64_t addr;
    char *name;
    int is_func;
} SymEntry;

typedef struct {
    TextRange *ranges;
    size_t range_count;
    size_t range_cap;
    SymEntry *syms;
    size_t sym_count;
    size_t sym_cap;
} BuildInfo;

static void add_range(BuildInfo *bi, const char *mod, uint64_t start, uint64_t end) {
    if (bi->range_count == bi->range_cap) {
        size_t next = bi->range_cap ? bi->range_cap * 2 : 32;
        bi->ranges = (TextRange *)xrealloc(bi->ranges, next * sizeof(TextRange));
        bi->range_cap = next;
    }
    bi->ranges[bi->range_count].module = xstrdup(mod);
    bi->ranges[bi->range_count].start = start;
    bi->ranges[bi->range_count].end = end;
    bi->range_count++;
}

static void add_sym(BuildInfo *bi, const char *mod, uint64_t addr, const char *name, int is_func) {
    if (bi->sym_count == bi->sym_cap) {
        size_t next = bi->sym_cap ? bi->sym_cap * 2 : 64;
        bi->syms = (SymEntry *)xrealloc(bi->syms, next * sizeof(SymEntry));
        bi->sym_cap = next;
    }
    bi->syms[bi->sym_count].module = xstrdup(mod);
    bi->syms[bi->sym_count].addr = addr;
    bi->syms[bi->sym_count].name = xstrdup(name);
    bi->syms[bi->sym_count].is_func = is_func;
    bi->sym_count++;
}

static void free_build_info(BuildInfo *bi) {
    size_t i;
    for (i = 0; i < bi->range_count; i++) {
        free(bi->ranges[i].module);
    }
    for (i = 0; i < bi->sym_count; i++) {
        free(bi->syms[i].module);
        free(bi->syms[i].name);
    }
    free(bi->ranges);
    free(bi->syms);
}

static const char *path_basename(const char *path) {
    const char *p = path;
    const char *last = path;
    for (; *p; p++) {
        if (*p == '/' || *p == '\\') {
            last = p + 1;
        }
    }
    return last;
}

static void normalize_path(char *s) {
    for (; *s; s++) {
        if (*s == '\\') {
            *s = '/';
        }
    }
}

static int parse_hex_field(const char *line, const char *prefix, uint64_t *out) {
    const char *p = strstr(line, prefix);
    char *endp = NULL;
    unsigned long long v;

    if (!p) {
        return 0;
    }
    p += strlen(prefix);
    v = strtoull(p, &endp, 0);
    if (!endp || endp == p) {
        return 0;
    }
    *out = (uint64_t)v;
    return 1;
}

static int list_contains_path(char **list, size_t count, const char *needle) {
    size_t i;
    for (i = 0; i < count; i++) {
        if (strcmp(list[i], needle) == 0) {
            return 1;
        }
    }
    return 0;
}

static void parse_delinks_file(BuildInfo *bi, const char *mod_name, const char *path,
                               char **sources, size_t source_count) {
    FILE *fp = fopen(path, "r");
    char line[1024];
    int in_active_source = 0;

    if (!fp) {
        fprintf(stderr, "sync_lagoon: warning: cannot open delinks %s\n", path);
        return;
    }
    while (fgets(line, sizeof(line), fp)) {
        size_t len = strlen(line);
        while (len > 0 && (line[len - 1] == '\n' || line[len - 1] == '\r' || line[len - 1] == ' ' ||
                           line[len - 1] == '\t')) {
            line[--len] = '\0';
        }
        if (len == 0 || line[0] == '#') {
            continue;
        }
        if (line[0] != ' ' && line[0] != '\t') {
            if (line[len - 1] == ':') {
                line[len - 1] = '\0';
                normalize_path(line);
                in_active_source = list_contains_path(sources, source_count, line);
            } else {
                in_active_source = 0;
            }
            continue;
        }
        if (in_active_source) {
            const char *p = line;
            uint64_t start = 0;
            uint64_t end = 0;
            while (*p == ' ' || *p == '\t') {
                p++;
            }
            if (strncmp(p, ".text", 5) == 0 && (p[5] == ' ' || p[5] == '\t') &&
                parse_hex_field(p, "start:", &start) && parse_hex_field(p, "end:", &end) &&
                end > start) {
                add_range(bi, mod_name, start, end);
            }
        }
    }
    fclose(fp);
}

static void parse_symbols_file(BuildInfo *bi, const char *mod_name, const char *path) {
    FILE *fp = fopen(path, "r");
    char line[1024];

    if (!fp) {
        fprintf(stderr, "sync_lagoon: warning: cannot open symbols %s\n", path);
        return;
    }
    while (fgets(line, sizeof(line), fp)) {
        char sym[256];
        uint64_t addr = 0;
        const char *p = line;
        size_t n = 0;

        while (*p == ' ' || *p == '\t') {
            p++;
        }
        if (*p == '\0' || *p == '\n' || *p == '\r' || *p == '#') {
            continue;
        }
        while (*p && !isspace((unsigned char)*p) && n + 1 < sizeof(sym)) {
            sym[n++] = *p++;
        }
        sym[n] = '\0';
        if (n == 0 || !parse_hex_field(p, "addr:", &addr)) {
            continue;
        }
        if (strstr(p, "kind:function")) {
            add_sym(bi, mod_name, addr, sym, 1);
        } else if (strstr(p, "kind:data")) {
            add_sym(bi, mod_name, addr, sym, 0);
        }
    }
    fclose(fp);
}

static int load_build_manifest(BuildInfo *bi, const char *build_json_path) {
    JsonValue *root = parse_json_file(build_json_path);
    JsonValue *modules;
    size_t i;

    if (!root) {
        return 0;
    }
    modules = j_obj_get(root, "modules");
    if (!modules || modules->type != J_ARRAY) {
        fprintf(stderr, "sync_lagoon: missing modules array in %s\n", build_json_path);
        j_free(root);
        return 0;
    }

    for (i = 0; i < modules->u.arr.count; i++) {
        JsonValue *m = modules->u.arr.items[i];
        JsonValue *j_obj = j_obj_get(m, "object");
        JsonValue *j_delinks = j_obj_get(m, "delinks");
        JsonValue *j_symbols = j_obj_get(m, "symbols");
        JsonValue *j_sources = j_obj_get(m, "sources");
        const char *mod_name;
        char **sources = NULL;
        size_t source_count = 0;
        size_t k;

        if (!j_obj || j_obj->type != J_STRING) {
            continue;
        }
        mod_name = path_basename(j_obj->u.s);

        if (j_sources && j_sources->type == J_ARRAY && j_sources->u.arr.count > 0) {
            sources = (char **)xmalloc(j_sources->u.arr.count * sizeof(char *));
            for (k = 0; k < j_sources->u.arr.count; k++) {
                JsonValue *s = j_sources->u.arr.items[k];
                const char *src_path = NULL;
                if (s->type == J_STRING) {
                    src_path = s->u.s;
                } else if (s->type == J_OBJECT) {
                    JsonValue *j_delink = j_obj_get(s, "delink");
                    JsonValue *j_file = j_obj_get(s, "file");
                    if (j_delink && j_delink->type == J_STRING) {
                        src_path = j_delink->u.s;
                    } else if (j_file && j_file->type == J_STRING) {
                        src_path = j_file->u.s;
                    }
                }
                if (src_path) {
                    char *norm = xstrdup(src_path);
                    normalize_path(norm);
                    sources[source_count++] = norm;
                }
            }
        }

        if (j_delinks && j_delinks->type == J_STRING) {
            parse_delinks_file(bi, mod_name, j_delinks->u.s, sources, source_count);
        }
        if (j_symbols && j_symbols->type == J_STRING) {
            parse_symbols_file(bi, mod_name, j_symbols->u.s);
        }

        for (k = 0; k < source_count; k++) {
            free(sources[k]);
        }
        free(sources);
    }

    j_free(root);
    return 1;
}

static int is_func_matched(const BuildInfo *bi, const char *mod, uint64_t addr, uint64_t size) {
    size_t i;
    uint64_t end = addr + size;
    for (i = 0; i < bi->range_count; i++) {
        if (strcmp(bi->ranges[i].module, mod) == 0 && bi->ranges[i].start <= addr &&
            end <= bi->ranges[i].end) {
            return 1;
        }
    }
    return 0;
}

static const char *lookup_sym_name(const BuildInfo *bi, const char *mod, uint64_t addr,
                                   int is_func) {
    size_t i;
    for (i = 0; i < bi->sym_count; i++) {
        if (bi->syms[i].is_func == is_func && bi->syms[i].addr == addr &&
            strcmp(bi->syms[i].module, mod) == 0) {
            return bi->syms[i].name;
        }
    }
    return NULL;
}

static void format_utc_now(char *buf, size_t n) {
    time_t now = time(NULL);
    struct tm *tm_utc = gmtime(&now);
    if (tm_utc) {
        strftime(buf, n, "%Y-%m-%d %H:%M", tm_utc);
    } else {
        snprintf(buf, n, "1970-01-01 00:00");
    }
}

int main(int argc, char **argv) {
    const char *build_json_path;
    const char *db_path;
    int force = 0;
    BuildInfo bi;
    JsonValue *db;
    JsonValue *funcs;
    JsonValue *data;
    JsonValue *stats;
    int64_t total_funcs = 0;
    int64_t matched_funcs = 0;
    int64_t total_bytes = 0;
    int64_t matched_bytes = 0;
    int changed = 0;
    size_t i;

    if (argc < 3 || argc > 4) {
        fprintf(stderr, "Usage: sync_lagoon <build.json> <lagoon-db.json> [--force]\n");
        return 2;
    }
    build_json_path = argv[1];
    db_path = argv[2];
    if (argc == 4 && strcmp(argv[3], "--force") == 0) {
        force = 1;
    }

    memset(&bi, 0, sizeof(bi));
    if (!load_build_manifest(&bi, build_json_path)) {
        free_build_info(&bi);
        return 1;
    }

    db = parse_json_file(db_path);
    if (!db || db->type != J_OBJECT) {
        j_free(db);
        free_build_info(&bi);
        return 1;
    }

    funcs = j_obj_get(db, "functions");
    if (funcs && funcs->type == J_ARRAY) {
        total_funcs = (int64_t)funcs->u.arr.count;
        for (i = 0; i < funcs->u.arr.count; i++) {
            JsonValue *f = funcs->u.arr.items[i];
            JsonValue *j_mod = j_obj_get(f, "module");
            JsonValue *j_name = j_obj_get(f, "name");
            JsonValue *j_addr = j_obj_get(f, "addr");
            JsonValue *j_size = j_obj_get(f, "size");
            JsonValue *j_matched = j_obj_get(f, "matched");
            int new_matched;
            const char *sym_name;

            if (!j_mod || j_mod->type != J_STRING || !j_addr || j_addr->type != J_INT || !j_size ||
                j_size->type != J_INT) {
                continue;
            }
            total_bytes += j_size->u.i;
            new_matched =
                is_func_matched(&bi, j_mod->u.s, (uint64_t)j_addr->u.i, (uint64_t)j_size->u.i);
            if (j_matched && j_matched->type == J_BOOL) {
                if (j_matched->u.b != new_matched) {
                    j_matched->u.b = new_matched;
                    changed = 1;
                }
            }
            if (new_matched) {
                matched_funcs++;
                matched_bytes += j_size->u.i;
            }

            sym_name = lookup_sym_name(&bi, j_mod->u.s, (uint64_t)j_addr->u.i, 1);
            if (sym_name && j_name && j_name->type == J_STRING &&
                strcmp(j_name->u.s, sym_name) != 0) {
                free(j_name->u.s);
                j_name->u.s = xstrdup(sym_name);
                changed = 1;
            }
        }
    }

    data = j_obj_get(db, "data");
    if (data && data->type == J_ARRAY) {
        for (i = 0; i < data->u.arr.count; i++) {
            JsonValue *d = data->u.arr.items[i];
            JsonValue *j_mod = j_obj_get(d, "module");
            JsonValue *j_name = j_obj_get(d, "name");
            JsonValue *j_addr = j_obj_get(d, "addr");
            const char *sym_name;

            if (!j_mod || j_mod->type != J_STRING || !j_addr || j_addr->type != J_INT || !j_name ||
                j_name->type != J_STRING) {
                continue;
            }
            sym_name = lookup_sym_name(&bi, j_mod->u.s, (uint64_t)j_addr->u.i, 0);
            if (sym_name && strcmp(j_name->u.s, sym_name) != 0) {
                free(j_name->u.s);
                j_name->u.s = xstrdup(sym_name);
                changed = 1;
            }
        }
    }

    stats = j_obj_get(db, "stats");
    if (stats && stats->type == J_OBJECT) {
        JsonValue *j_mf = j_obj_get(stats, "matchedFunctions");
        JsonValue *j_mb = j_obj_get(stats, "matchedBytes");
        if (j_mf && j_mf->type == J_INT && j_mf->u.i != matched_funcs) {
            j_mf->u.i = matched_funcs;
            changed = 1;
        }
        if (j_mb && j_mb->type == J_INT && j_mb->u.i != matched_bytes) {
            j_mb->u.i = matched_bytes;
            changed = 1;
        }
    }

    if (changed || force) {
        JsonValue *j_gen = j_obj_get(db, "generatedAt");
        FILE *fp;
        if (j_gen && j_gen->type == J_STRING) {
            char ts[32];
            format_utc_now(ts, sizeof(ts));
            free(j_gen->u.s);
            j_gen->u.s = xstrdup(ts);
        }
        fp = fopen(db_path, "wb");
        if (!fp) {
            fprintf(stderr, "sync_lagoon: failed to write %s\n", db_path);
            j_free(db);
            free_build_info(&bi);
            return 1;
        }
        write_json_value(fp, db, 0);
        fputc('\n', fp);
        fclose(fp);
    }

    printf("Synced %s: %lld/%lld functions (%lld/%lld bytes) [%s]\n", db_path,
           (long long)matched_funcs, (long long)total_funcs, (long long)matched_bytes,
           (long long)total_bytes, (changed || force) ? "updated" : "unchanged");

    j_free(db);
    free_build_info(&bi);
    return 0;
}
