#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8006776C(u_char arg0, u_char arg1) {
    /* D_800DC10C is fixed RAM outside ADV.BIN (see include/ram.h). */
    D_800DC10C[arg0].unk_33 = arg1;
    D_800DC10C[arg0].unk_08 = (D_800DC10C[arg0].unk_08 & 0xFFFDEFFF) | 0x10000;
}

void func_800677BC(u_char arg0, u_char arg1) {
    /* D_800DC10C is fixed RAM outside ADV.BIN (see include/ram.h). */
    D_800DC10C[arg0].unk_33 = arg1;
    D_800DC10C[arg0].unk_08 = (D_800DC10C[arg0].unk_08 & 0xFFFEEFFF) | 0x20000;
}
