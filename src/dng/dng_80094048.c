#include "types.h"
#include "dng.h"

void func_80094048(u_short *src, u_short *dst, u_short count) {
    int i;

    for (i = 0; i < count; i++) {
        *dst++ = *src++;
    }
}
