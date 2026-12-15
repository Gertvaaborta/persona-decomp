#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_80084518(u_short arg0) {
    u_short *table;
    short i;

    /* Fixed non-linked 0x801F267C work RAM table (see include/ram.h). */
    table = D_801F267C;
    for (i = 0; i < 383; i++) {
        if ((table[i] & 0x1FF) == arg0) {
            return i;
        }
    }
    return -1;
}

int func_80084578(u_short arg0) {
    u_short *table;
    short i;

    /* Fixed non-linked 0x8010AE4C buffer outside linked sections (see include/ram.h). */
    table = D_8010AE4C;
    for (i = 0; i < 383; i++) {
        if ((table[i] & 0x1FF) == arg0) {
            return i;
        }
    }
    return -1;
}
