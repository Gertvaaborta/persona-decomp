#include "types.h"
#include "slus.h"
#include "casino.h"

void func_8006E9FC(void) {
    switch (D_800AA278) {
    case 0x11:
        func_8006EB58();
        break;
    case 0x12:
        func_8006EC00();
        break;
    case 0x26:
        func_8006EDCC();
        break;
    case 0x32:
        func_8006EF64();
        break;
    case 0x2E:
        func_8006F068();
        break;
    case 0x15:
        func_8006F1C8();
        break;
    case 0x2F:
        func_8006F33C();
        break;
    case 0x25:
        func_8006F530();
        break;
    case 0x16:
        func_8006F6CC();
        break;
    case 0x3B:
        func_8006F800();
        break;
    case 0x70:
        func_8006FCA0();
        break;
    case 0x17:
        func_800705E0();
        break;
    case 0x30:
        func_800706C4();
        break;
    case 0x31:
        func_8006FFA0();
        break;
    case 0x33:
        func_80070934();
        break;
    case 0x1A:
        func_80074354();
        break;
    }
    if (D_800AA278 != 0x11) {
        func_80072C28();
    }
}

void func_8006EB58(void) {
    if (D_800AAC78 == 0) {
        func_80068800();
    }
    if (D_800AAC78 == 1) {
        func_8006E00C();
        func_800712B8();
        func_8007135C();
        func_8006D230(0, 0x2F6, 0x80, 0x80, 0x80, 0x20);
    }
    if (D_800AAC78 >= 33) {
        D_800AAC78 = -1;
        D_800AA278 = 0x12;
    }
}

void func_8006EC00(void) {
    if (D_8009AEF4 == 0) {
        func_8006D9D8((CasinoUnk18 *)D_8009AEE4);
    }
    if (D_800AAC78 == 0) {
        u_char *ptr;
        int *flags;

        func_8006B51C(0x24E, 0xE,
                      func_8002C43C(D_8009AEEC, D_8009AEEE));
        func_8006B51C(0x25C, 8,
                      func_8002C43C(D_8009AEEC, D_8009AEEE));
        flags = &D_800B1284;
        *flags = *flags | 1;
        func_80071F00();
        func_80072018();
        func_800684D4(D_800B0D20);
        func_800684D4(D_800AA254);
        func_80069FD8(D_80097074, 0);
        func_80069FD8(D_8009710C, 0);
        func_80069FD8(D_800971D8, 0);
        func_80069FD8(D_800972A4, 0);
        func_8006AD38(0xF5, 0x5F, 1);
        func_8006AD38(0x233, 0x31, 1);
        func_8006AD38(0x14, 0x1E, 0);
        ptr = D_80096C18;
        func_8006C1C0(ptr, 0x140, 0, 0, 0, 0x20);
        ptr = D_80096C70;
        func_8006C1C0(ptr, -0x140, 0, 0, 0, 0x20);
    }
    if (D_800AAC78 == 0x20) {
        func_8006AD38(0x24E, 0xE, 1);
        D_800AAC78 = -1;
        D_800AA278 = 0x26;
    }
}
