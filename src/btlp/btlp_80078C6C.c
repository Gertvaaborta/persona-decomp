#include "types.h"
#include "btlp.h"

void func_80078C6C(u_short *arg0) {
    int i;
    int *dst;

    i = 0;
    dst = D_800F7888;
    do {
        *dst = *arg0;
        arg0++;
        i++;
        dst++;
    } while (i < 4);
}
