#include "types.h"
#include "s2d.h"

void func_800846C4(u_short *src, u_short *dst, u_short count) {
    int i;

    for (i = 0; i < count; i++) {
        dst[i] = src[i];
    }
}
