#include "types.h"
#include "casino.h"

void func_80092B30(u_char arg0) {
    if (arg0 < 10) {
        func_8006CBD0(D_800A7604[0].unk_10, 0x10, -0x400, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        func_8006CBD0(D_800A7604[1].unk_10, 0x10, -0x400, 0, 0, 0, 0, 0, 0, 0, 0);
        func_8006CBD0(D_800A7604[2].unk_10, 0x10, -0x400, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}

int func_80092BD0(u_char arg0, int *arg1) {
    return arg1[arg0] != 0;
}
