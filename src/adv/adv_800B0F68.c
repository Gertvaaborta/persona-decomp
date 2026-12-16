#include "types.h"
#include "ram.h"
#include "adv.h"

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
