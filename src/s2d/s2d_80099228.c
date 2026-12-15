#include "types.h"
#include "s2d.h"

void func_80099228(void) {
    int value;
    int i;
    short *entry;

    value = -1;
    i = 15;
    entry = &D_800B7352;
    do {
        *entry = value;
        entry--;
        i--;
    } while (i >= 0);
}
