#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800970A0(short arg0) {
    func_80067540(&D_800BAA6C[(-arg0 & 3) * 16], 0x24, 0x24, 0xA8, 0x3A);
    func_80067540(&D_800BAA6C[((2 - arg0) & 3) * 16], 0x25, 0x24, 0xA8, 0xDA);
    func_80067540(&D_800BAA6C[((3 - arg0) & 3) * 16], 0x26, 0x24, 0x28, 0x90);
    func_80067540(&D_800BAA6C[((1 - arg0) & 3) * 16], 0x27, 0x24, 0x128, 0x90);
}

void func_80097188(short arg0, short arg1, short arg2, short arg3) {
    func_80096EFC(0, arg2, arg3, arg0, &D_800BD0D8, &D_800BD0DC);
    func_80067540(&D_800BAAEC[((arg0 + arg1) & 3) * 16], 0x28, 0x10, 0, 0);
    func_80067834(0x28, 1);
}

void func_80097230(short id) {
    u_char *base;
    u_char *src;
    int i;

    base = D_801DD000;
    src = base + ((int *)base)[id + 2];
    func_8004181C(D_800BD3DC, 62);
    for (i = 0; i < 20; i++) {
        D_800BD3DC[i * 2 + 1] = src[i * 2];
        D_800BD3DC[i * 2] = src[i * 2 + 1] | 0x80;
    }
    D_800BD3DC[40] = 0xFF;
    D_800BD3DC[41] = 1;
    func_80067D54(D_800BD3DC, 0);
    D_800B9A98 = 90;
    D_800B9A9A = 18;
    D_800B9A9C = 320;
    D_800B9A9E = 16;
    D_800BD9FC |= 0x10;
}
