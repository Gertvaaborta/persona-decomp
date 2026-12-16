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

void func_80078C9C(void) {
    int *slot;

    slot = &D_800CE974;
    if (*slot != -1) {
        func_80078EB4(*slot);
        func_80078F48();
        *slot = -1;
    }
}
