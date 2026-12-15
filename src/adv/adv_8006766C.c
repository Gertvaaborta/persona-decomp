#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8006766C(u_char arg0, int arg1, int arg2, int arg3) {
    u_int value;

    /* Fixed non-linked 0x800DC10C work RAM (see include/ram.h). */
    value = D_800DC10C[arg0].unk_08;
    D_800DC10C[arg0].unk_14 = arg2;
    D_800DC10C[arg0].unk_16 = arg3;
    D_800DC10C[arg0].unk_08 = (value & 0x0FFFFC00) + arg1;
}
