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
