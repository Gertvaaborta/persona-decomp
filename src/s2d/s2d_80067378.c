#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80067378(u_char arg0, u_char arg1) {
    S2dUnk44 *entry;

    /* Fixed non-linked 0x800FC110 work RAM (see include/ram.h). */
    entry = &D_800FC110[arg0];
    if (arg1 != 0) {
        entry->unk_04 |= 0x40000000;
    } else {
        entry->unk_04 &= ~0x40000000;
    }
}
