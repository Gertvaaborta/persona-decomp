#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8007715C(u_char arg0, int arg1) {
    /* Fixed non-linked 0x800DC10C table (see include/ram.h). */
    D_800DC10C[arg0].flags = (D_800DC10C[arg0].flags & 0xFFFDEFFF) | 0x10000;
    D_800DC10C[arg0].unk_33 = arg1;
}

void func_800771AC(u_char arg0, int arg1) {
    /* Fixed non-linked 0x800DC10C table (see include/ram.h). */
    D_800DC10C[arg0].flags = (D_800DC10C[arg0].flags & 0xFFFEEFFF) | 0x20000;
    D_800DC10C[arg0].unk_33 = arg1;
}
