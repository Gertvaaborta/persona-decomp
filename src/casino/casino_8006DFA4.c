#include "types.h"
#include "slus.h"
#include "ram.h"
#include "casino.h"

void func_8006DFA4(void) {
    u_short fill;
    int i;
    u_short *slot;

    fill = 0xFF;
    i = 15;
    slot = &D_800A9C82;
    do {
        *slot = fill;
        i -= 1;
        slot -= 1;
    } while (i >= 0);
    /* Fixed non-linked 0x801F5358/535C/537C shorts (see include/ram.h). */
    D_800B1CA0 = 1;
    D_800AA934 = 0;
    *D_801F5358 = 1;
    D_800B1248 = *D_801F535C;
    D_800A9C82 = *D_801F537C;
}

void func_8006E00C(void) {
    func_8006E614(0x1180BC, 0x1190DC, &D_800B124A);
    if (D_800AC36C == 0) {
        func_80018BA0(1);
    }
    D_800A9C6C = func_8006E6D8(0x13A4FC, D_800B1248, 0x7F, 0x7F);
    D_800A9C6E = func_8006E6D8(0x13A4D4, D_800B1248, 0x7F, 0x7F);
    D_800A9C70 = func_8006E6D8(0x13A4AC, D_800B1248, 0x7F, 0x7F);
    D_800A9C72 = func_8006E6D8(0x139E70, D_800B1248, 0x7F, 0x7F);
}

void func_8006E0EC(void) {
    func_8006E614(0x1180DC, 0x118EFC, &D_800B124A);
    if (D_800AC36C == 0) {
        func_80018BA0(1);
    }
    D_800A9C6C = func_8006E6D8(0x138E14, D_800B1248, 0x7F, 0x7F);
    D_800A9C6E = func_8006E6D8(0x138DEC, D_800B1248, 0x7F, 0x7F);
    D_800A9C70 = func_8006E6D8(0x138D9C, D_800B1248, 0x7F, 0x7F);
    D_800A9C72 = func_8006E6D8(0x13880C, D_800B1248, 0x7F, 0x7F);
}

void func_8006E1CC(void) {
    short *ptr;

    ptr = &D_800B124A;
    func_8006E614(0x11815C, 0x11977C, ptr);
    if (D_800AC36C == 0) {
        func_80018BA0(1);
    }
    D_800A9C6C = func_8006E6D8(0x1265C4, D_800B1248, 0x7F, 0x7F);
    D_800A9C6E = func_8006E6D8(0x12634C, D_800B1248, 0x7F, 0x7F);
    D_800A9C70 = func_8006E6D8(0x126324, D_800B1248, 0x7F, 0x7F);
    D_800A9C72 = func_8006E6D8(0x125F08, D_800B1248, 0x7F, 0x7F);
    D_800A9C74 = func_8006E6D8(0x125B7C, *ptr, 0x7F, 0x7F);
    D_800A9C76 = func_8006E6D8(0x125BA8, *ptr, 0x7F, 0x7F);
    D_800A9C78 = func_8006E6D8(0x125EE0, *ptr, 0x7F, 0x7F);
    D_800A9C7A = func_8006E6D8(0x125B4C, *ptr, 0x7F, 0x7F);
    D_800A9C7C = func_8006E6D8(0x125AFC, *ptr, 0x7F, 0x7F);
    D_800A9C7E = func_8006E6D8(0x125B24, *ptr, 0x7F, 0x7F);
}
