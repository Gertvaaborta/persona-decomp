#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80076DA4(u_char arg0) {
    /* Fixed non-linked 0x800DC10C actor table outside the DNG image (see include/ram.h). */
    D_800DC10C[arg0].unk_04 = -1;
    D_800DC10C[arg0].unk_00 = -1;
    D_800DC10C[arg0].unk_34 = -1;
    D_800DC10C[arg0].unk_38 = -1;
    D_800DC10C[arg0].unk_3C = -1;
    D_800DC10C[arg0].unk_40 = -1;
}
