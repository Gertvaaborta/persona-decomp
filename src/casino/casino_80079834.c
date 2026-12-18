#include "types.h"
#include "casino.h"

void func_80079834(void) {
}

void func_8007983C(void) {
}

void func_80079844(void) {
    u_int buttons;

    buttons = D_800B175C;
    if ((buttons & 0x30) != 0) {
        D_800B2208 = 22;
        func_8006C1C0(D_80097CDC, 0x140, 0, 0, 0, 32);
    } else if ((buttons & 0xC0) != 0) {
        D_800B2208 = 23;
        func_8006C1C0(D_80097C44, -0x140, 0, 0, 0, 32);
    }
}
