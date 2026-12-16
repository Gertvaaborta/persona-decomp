#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80084720(void) {
    u_short *entry;
    u_short value;
    int i;

    /* Fixed non-linked 0x801F267C shared RAM table (see include/ram.h). */
    for (i = 0, entry = D_801F267C; i < 383; i++, entry++) {
        value = *entry;
        if ((value >> 9) == 0 || (value & 0x1FF) == 0) {
            *entry = 0;
        }
    }
}
