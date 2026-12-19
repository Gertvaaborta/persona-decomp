#include "types.h"
#include "casino.h"

void func_8006EF64(void) {
    int *flags;

    if (D_800AAC78 == 0) {
        func_8006C1C0(D_80096C18, -0x140, 0, 0, 0, 0x20);
        func_8006C1C0(D_80096C70, 0x140, 0, 0, 0, 0x20);
        func_8006C1C0(D_80096AA8, -0x10, 8, 0x20, -8, 8);
        flags = &D_800B1284;
        *flags &= ~0x10;
        *flags &= ~1;
    }
    if (D_800AAC78 >= 9) {
        func_8006B51C(0x24E, 0xE, 0x7C24);
        func_8006B51C(0x25C, 8, 0x7C24);
        D_800AAC78 = -1;
        D_800AA278 = 0x2E;
    }
}