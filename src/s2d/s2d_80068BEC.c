#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80068BEC(S2dUnk10 *arg0, int arg1, int arg2, int arg3, int arg4) {
    arg0->unk_00 = arg1;
    arg0->unk_04 = arg2;
    arg0->unk_08 = arg3;
    arg0->unk_0C = 0;
    arg0->unk_0E = arg4 | 1;
}

int func_80068C0C(S2dUnk10 *arg0) {
    int mask1;
    int mask2;
    u_long input;
    u_short delay;

    mask1 = 0;
    mask2 = 0;
    if (arg0->unk_0E & 4) {
        mask1 = 0x4000;
        mask2 = 0x1000;
    } else if (arg0->unk_0E & 0x40) {
        mask1 = 0x1000;
        mask2 = 0x4000;
    }
    if (arg0->unk_0E & 8) {
        mask1 |= 0x2000;
        mask2 |= 0x8000;
    } else if (arg0->unk_0E & 0x80) {
        mask1 |= 0x8000;
        mask2 |= 0x2000;
    }

    input = D_800FC000;
    if ((input & mask1) != 0 || (input & mask2) != 0) {
        delay = arg0->unk_0C;
        if (delay == 0) {
            if (arg0->unk_0E & 1) {
                arg0->unk_0C = 0x20;
                arg0->unk_0E ^= 1;
            } else {
                arg0->unk_0C = 2;
            }

            input = D_800FC000;
            if (input & mask1) {
                arg0->unk_00++;
                if (arg0->unk_08 < arg0->unk_00) {
                    if (arg0->unk_0E & 2) {
                        arg0->unk_00 = arg0->unk_04;
                    } else {
                        arg0->unk_00 = arg0->unk_08;
                    }
                }
            } else if (input & mask2) {
                arg0->unk_00--;
                if (arg0->unk_00 < arg0->unk_04) {
                    if (arg0->unk_0E & 2) {
                        arg0->unk_00 = arg0->unk_08;
                    } else {
                        arg0->unk_00 = arg0->unk_04;
                    }
                }
            }

            if (arg0->unk_0E & 0x10) {
                func_800674A4(0x18, 1, 1);
            } else if (arg0->unk_0E & 0x20) {
                func_800674A4(0x18, 3, 1);
            }
            return 1;
        } else {
            arg0->unk_0C = delay - 1;
            return 0;
        }
    } else {
        arg0->unk_0C = 0;
        arg0->unk_0E |= 1;
    }
    return 0;
}
