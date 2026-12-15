#include "types.h"
#include "open.h"

char *func_80089A44(char *dst, char *src) {
    char *saved;

    if (dst == NULL || src == NULL) {
        return NULL;
    }
    saved = dst;
    while ((*dst++ = *src++) != 0) {
    }
    return saved;
}
