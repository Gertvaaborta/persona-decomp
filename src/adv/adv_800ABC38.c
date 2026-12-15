#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800ABC38(u_char arg0, u_char arg1, u_char arg2) {
    /* 0x800DC10C is outside ADV.BIN linked sections (see include/ram.h). */
    D_800BD0F0 = &D_800DC10C[arg0];
    D_800DC10C[arg0].unk_2F = arg1;
    D_800BD0F0->unk_30 = arg2;
}
