#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80067378(u_char arg0, u_char arg1) {
    RamUnk44 *entry;

    /* Fixed non-linked 0x800FC10C work RAM (see include/ram.h). */
    entry = &D_800FC10C[arg0];
    if (arg1 != 0) {
        entry->flags |= 0x40000000;
    } else {
        entry->flags &= ~0x40000000;
    }
}

void func_800673D4(short arg0, short arg1, short arg2, u_char arg3, u_char arg4, u_char arg5,
                   u_short arg6, u_short arg7) {
    RamUnk44 *entry;

    entry = &D_800FC10C[arg0];
    entry->unk_18 = arg1;
    entry->unk_1A = arg2;
    entry->unk_2E = arg3;
    entry->unk_20 = arg6;
    entry->unk_22 = arg7;
    entry->unk_2F = arg4;
    entry->unk_30 = arg5;
}
