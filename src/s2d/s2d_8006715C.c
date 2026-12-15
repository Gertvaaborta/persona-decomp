#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8006715C(u_char arg0, int arg1, int arg2, int arg3) {
    int value;

    /* Fixed non-linked 0x800FC110 work RAM (see include/ram.h). */
    value = D_800FC110[arg0].unk_04;
    D_800FC110[arg0].unk_10 = arg2;
    D_800FC110[arg0].unk_12 = arg3;
    D_800FC110[arg0].unk_04 = (value & 0x0FFFFC00) + arg1;
}
