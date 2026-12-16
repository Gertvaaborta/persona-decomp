#include "types.h"
#include "ram.h"
#include "casino.h"

void func_8006DFA4(void) {
    u_short fill;
    int i;
    u_short *slot;

    fill = 0xFF;
    i = 15;
    slot = &D_800A9C82;
    do {
        *slot = fill;
        i -= 1;
        slot -= 1;
    } while (i >= 0);
    /* Fixed non-linked 0x801F5358/535C/537C shorts (see include/ram.h). */
    D_800B1CA0 = 1;
    D_800AA934 = 0;
    *D_801F5358 = 1;
    D_800B1248 = *D_801F535C;
    D_800A9C82 = *D_801F537C;
}
