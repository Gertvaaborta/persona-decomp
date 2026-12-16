#include "types.h"
#include "ram.h"
#include "adv.h"

int func_800B1014(u_char arg0) {
    u_char i;

    /* Fixed non-linked 0x801F1C00 shared RAM table (see include/ram.h). */
    for (i = 0; i < 5; i++) {
        if (D_801F1C00[i].unk_0A == arg0) {
            return i;
        }
    }
    return 0xFF;
}
