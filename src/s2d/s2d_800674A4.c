#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800674A4(int arg0, u_short arg1, int arg2) {
    short *entry;

    /* Fixed non-linked 0x801F538A shared RAM table (see include/ram.h). */
    entry = &D_801F538A[arg1];
    func_8001D964(*entry);
    func_8001D75C(*entry, 0x7F, 0x7F);
    func_8001D304(*entry, 1, 1);
}
