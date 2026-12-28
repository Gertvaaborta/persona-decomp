#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_800978A0(short arg0) {
    func_80076F30(&D_8009DEC0[((-arg0) & 3) << 4], 0x24, 0x24, 0xA8, 0x3A);
    func_80076F30(&D_8009DEC0[((2 - arg0) & 3) << 4], 0x25, 0x24, 0xA8, 0xDA);
    func_80076F30(&D_8009DEC0[((3 - arg0) & 3) << 4], 0x26, 0x24, 0x28, 0x90);
    func_80076F30(&D_8009DEC0[((1 - arg0) & 3) << 4], 0x27, 0x24, 0x128, 0x90);
}

void func_80097988(short arg0, short arg1, short arg2, short arg3) {
    func_800976FC(0, arg2, arg3, arg0, &D_800A1108, &D_800A110C);
    func_80076F30(&D_8009DF40[((arg0 + arg1) & 3) << 4], 0x28, 0x10, 0, 0);
    func_80077224(0x28, 1);
}

void func_80097A30(short id) {
    u_char *base;
    u_char *src;
    int i;

    base = D_801DD000;
    src = base + ((int *)base)[id + 2];
    func_8004181C(D_800A149C, 62);
    for (i = 0; i < 20; i++) {
        D_800A149C[i * 2 + 1] = src[i * 2];
        D_800A149C[i * 2] = src[i * 2 + 1] | 0x80;
    }
    D_800A149C[40] = 0xFF;
    D_800A149C[41] = 1;
    func_8007773C(D_800A149C, 0);
    D_8009CF48 = 90;
    D_8009CF4A = 18;
    D_8009CF4C = 320;
    D_8009CF4E = 16;
    D_800A1AD8 |= 0x10;
}
