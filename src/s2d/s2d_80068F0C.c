#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80068F0C(S2dUnk10 *arg0) {
    int mask1;
    int mask2;
    u_long input;

    mask1 = 0;
    mask2 = 0;
    if (arg0->unk_0E & 0x4) {
        mask1 = 0x4000;
        mask2 = 0x1000;
    }
    if (arg0->unk_0E & 0x8) {
        mask1 |= 0x2000;
        mask2 |= 0x8000;
    }
    input = D_800FC000;
    if (!(input & mask1) && !(input & mask2)) {
        arg0->unk_0C = 0;
        arg0->unk_0E |= 1;
    }
}

void func_80068F78(int arg0) {
    D_800BACE4[arg0].command = (int *)-1;
}
