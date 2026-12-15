#include "types.h"
#include "adv.h"

void func_800900FC(u_short *src, u_short *dst, u_short count) {
    int i;

    for (i = 0; i < count; i++) {
        *dst++ = *src++;
    }
}
