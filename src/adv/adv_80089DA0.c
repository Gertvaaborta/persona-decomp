#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80089DA0(void) {
    int i;

    /* D_801F539E is fixed non-linked high RAM (see include/ram.h). */
    for (i = 0; i < 6; i++) {
        u_short *entry;

        entry = D_800B97CC[i];
        entry[0] = 0xFFFF;
        entry[1] = 0xFFFF;
        D_801F539E[i] = -1;
    }
}
