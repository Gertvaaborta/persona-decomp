#include "types.h"
#include "ram.h"
#include "dng.h"

int func_80093E9C(u_short arg0) {
    /* 0x801F267C is fixed work RAM, lui+ori in DNG text with no reloc. */
    u_short *table = D_801F267C;
    short i;

    for (i = 0; i < 383; i++) {
        if ((table[i] & 0x1FF) == arg0) {
            return i;
        }
    }
    return -1;
}

int func_80093EFC(u_short arg0) {
    /* 0x800EAE4C is fixed work RAM past the DNG image, lui+ori with no reloc. */
    u_short *table = D_800EAE4C;
    short i;

    for (i = 0; i < 383; i++) {
        if ((table[i] & 0x1FF) == arg0) {
            return i;
        }
    }
    return -1;
}
