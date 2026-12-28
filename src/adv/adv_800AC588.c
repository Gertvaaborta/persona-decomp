#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800AC588(short arg0) {
    func_800693F4(&D_800BD018, 1, 0, func_800AC5D0(arg0), 0x50);
}

short func_800AC5D0(short arg0) {
    /* Fixed non-linked 0x800EAE4C table (see include/ram.h). */
    return D_800EAE4C[arg0] >> 9;
}

void func_800AC5EC(u_int amount) {
    u_int value;

    /* Fixed non-linked 0x801F2674 shared RAM (see include/ram.h). */
    value = D_801F2674;
    value = value + amount;
    D_801F2674 = value;
    if (value > 999999999) {
        D_801F2674 = 999999999;
    }
}

void func_800AC620(int arg0) {
    /* Fixed non-linked 0x801F2674 counter (see include/ram.h). */
    D_801F2674 -= arg0;
}

void func_800AC63C(int arg0) {
    /* Fixed non-linked 0x801F2678 counter (see include/ram.h). */
    D_801F2678 -= arg0;
}

int func_800AC658(void) {
    u_short *src;
    u_short *dst;
    int i;
    int count;
    u_short value;
    int id;

    func_80090158();
    func_80090134();
    i = 0;
    count = 0;
    /* Fixed buffers at 0x801F267C and 0x800EAE4C (see include/ram.h). */
    src = D_801F267C;
    dst = D_800EAE4C;
    while (i < 383) {
        value = *src;
        id = value & 0x1FF;
        if (id != 0 && (D_800448CA[id].flags & 0x2000) != 0) {
            *dst = value;
            dst++;
            count++;
        }
        i++;
        src++;
    }
    return count;
}

void func_800AC6E4(short arg0) {
    u_short bits;
    int id;
    int count;

    func_80069310(D_800F0980 + 9 * 40 + 17, 0, 9, 1, 0x28);
    func_80069310(D_800F0980 + 11 * 40 + 17, 0, 9, 1, 0x28);
    bits = D_800EAE4C[arg0];
    id = bits & 0x1FF;
    count = bits >> 9;
    if (id != 0 && count != 0) {
        func_800692D0(D_800BDA78, D_800F0980 + 11 * 40 + 24, 0xC0,
                      func_80067C64(D_800448C4[id].unk_00, D_800BDA78, 9));
    }
    func_800692D0(D_800BDA78, D_800F0980 + 13 * 40 + 24, 0xC0,
                  func_80067C64(D_801F2674, D_800BDA78, 9));
    D_800F0980[11 * 40 + 15] = 0xD0;
}

void func_800AC7F0(void) {
    func_800673B4(3);
    func_800673B4(8);
    func_800673B4(9);
    func_800673B4(10);
    func_800673B4(11);
    func_800673B4(12);
    func_800673B4(13);
}
