#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_800B0EA8(void) {
    u_char *slots;
    u_char i;

    /* Fixed non-linked 0x801F297C table; lui+ori 0x801F297C, no reloc. */
    slots = D_801F297C;
    for (i = 0; i < 15; i++) {
        if (slots[i] == 0) {
            return i;
        }
    }
    return 0xFF;
}

short func_800B0EEC(u_char arg0) {
    short i;
    u_char slot;

    for (i = 0; i < 5; i++) {
        slot = D_801F256C[i];
        if (slot != 0xFF && D_801F1BE8[slot].unk_22 == arg0) {
            return i;
        }
    }
    return -1;
}

u_char func_800B0F68(u_char arg0) {
    short i;

    /* D_801F1BE8 is fixed non-linked high RAM; the id byte is at 0x22 (0x801F1C0A). */
    for (i = 0; i < 5; i++) {
        if (D_801F1BE8[i].unk_22 == arg0) {
            return i;
        }
    }
    return 0xFF;
}
