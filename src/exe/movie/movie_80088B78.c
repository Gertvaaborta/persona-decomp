#include "types.h"
#include "movie.h"

void func_80088B78(char *arg0) {
    char *p;
    u_char c;

    p = arg0;
    if (p == NULL) {
        p = D_80080848;
    }
    for (;;) {
        c = *p++;
        if (c == 0) {
            break;
        }
        func_80082604(c);
    }
}
