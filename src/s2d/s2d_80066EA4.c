#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80066EA4(u_char index) {
    /* D_800FC10C is fixed work RAM outside the S2D.BIN image. */
    D_800FC10C[index].unk_04 = -1;
    D_800FC10C[index].unk_00 = -1;
    D_800FC10C[index].unk_34 = -1;
    D_800FC10C[index].unk_38 = -1;
    D_800FC10C[index].unk_3C = -1;
    D_800FC10C[index].unk_40 = -1;
}
