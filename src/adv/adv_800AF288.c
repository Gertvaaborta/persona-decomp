#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_800AF288(u_char arg0) {
    u_char i;

    /* Fixed non-linked 0x801F256C table; lui 0x801F + lbu 0x256C, no reloc. */
    for (i = 0; i < 5; i++) {
        if (D_801F256C[i] == arg0) {
            return i;
        }
    }
    return 0xFF;
}
