#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_800B19D4(u_char arg0, u_char arg1) {
    AdvUnk60 *slot;
    u_char i;

    /* Fixed non-linked 0x801F1BCC shared RAM table (see include/ram.h). */
    slot = &D_801F1BCC[arg0];
    for (i = 0; i < 3; i++) {
        if (slot->unk_58[i] == arg1) {
            return i;
        }
    }
    return 0xFF;
}
