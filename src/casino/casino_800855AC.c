#include "types.h"
#include "casino.h"

extern void *memcpy(void *dest, const void *src, u_int n);

void func_800855AC(void) {
    u_short colors[8];
    int i;

    memcpy(colors, D_800668BC, 0xE);
    for (i = 0; i < 8; i++) {
        func_8006B51C(i + 0x99, 1, colors[i]);
    }
    for (i = 0; i < 6; i++) {
        func_8006B51C(i * 8 + 0xA0, 1, 0x7D65);
    }
    func_8006C1C0(D_800A2C0C, 0x140, 0, 0, 0, 0x20);
    func_8006CBD0(D_800A2CE0, 0x20, 0, 0, 0, -0x140, 0, 0, 0, 0, 0);
    D_800AAC78 = -1;
    D_800A9E68 = 0;
    D_800AA278 = 0x12;
}
