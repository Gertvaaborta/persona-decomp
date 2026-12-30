#include "types.h"
#include "end.h"

u_char *func_800871B8(u_char *arg0, u_char *arg1, int arg2) {
    u_char *dst;

    if (arg0 == NULL) {
        return NULL;
    }
    dst = arg0;
    while (arg2 > 0) {
        *arg0++ = *arg1++;
        arg2--;
    }
    return dst;
}
