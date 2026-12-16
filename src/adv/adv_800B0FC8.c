#include "types.h"
#include "ram.h"
#include "adv.h"

int func_800B0FC8(void) {
    u_char i;

    /* D_801F1C00 is fixed high RAM outside ADV.BIN (see include/ram.h). */
    for (i = 0; i < 5; i++) {
        if (D_801F1C00[i].unk_0A == 0) {
            return i;
        }
    }
    return 0xFF;
}
