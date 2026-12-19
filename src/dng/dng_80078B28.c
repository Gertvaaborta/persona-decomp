#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80078B28(DngUnk10 *arg0, int arg1, int arg2, int arg3, int arg4) {
    arg0->unk_00 = arg1;
    arg0->unk_04 = arg2;
    arg0->unk_08 = arg3;
    arg0->unk_0C = 0;
    arg0->unk_0E = arg4 | 1;
}

int func_80078B48(DngUnk10 *arg0) {
    u_int mask_a;
    u_int mask_b;
    u_long pad;
    int timer;

    mask_a = 0;
    mask_b = 0;
    if (arg0->unk_0E & 4) {
        mask_a = 0x4000;
        mask_b = 0x1000;
    } else if (arg0->unk_0E & 0x40) {
        mask_a = 0x1000;
        mask_b = 0x4000;
    }
    if (arg0->unk_0E & 8) {
        mask_a |= 0x2000;
        mask_b |= 0x8000;
    } else if (arg0->unk_0E & 0x80) {
        mask_a |= 0x8000;
        mask_b |= 0x2000;
    }

    pad = D_800DC000;
    if ((pad & mask_a) != 0 || (pad & mask_b) != 0) {
        timer = arg0->unk_0C;
        if (timer == 0) {
            if (arg0->unk_0E & 1) {
                arg0->unk_0C = 0x20;
                arg0->unk_0E ^= 1;
            } else {
                arg0->unk_0C = 2;
            }

            pad = D_800DC000;
            if ((pad & mask_a) != 0) {
                arg0->unk_00++;
                if (arg0->unk_00 > arg0->unk_08) {
                    if (arg0->unk_0E & 2) {
                        arg0->unk_00 = arg0->unk_04;
                    } else {
                        arg0->unk_00 = arg0->unk_08;
                    }
                }
            } else if ((pad & mask_b) != 0) {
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
                func_800773A4(0x18, 1, 1);
            } else if (arg0->unk_0E & 0x20) {
                func_800773A4(0x18, 3, 1);
            }
            return 1;
        }
        arg0->unk_0C = timer - 1;
        return 0;
    }
    arg0->unk_0C = 0;
    arg0->unk_0E |= 1;
    return 0;
}

