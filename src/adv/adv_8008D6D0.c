#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008D61C(u_char arg0, u_char arg1, u_char arg2) {
    RamUnk44 *record;
    u_char i;

    for (i = arg0; arg1 >= i; i++) {
        record = &D_800DC10C[i];
        if (i == arg2) {
            func_8006780C(i, 0x80);
            record->unk_18 = 2;
        } else {
            func_8006780C(i, 0x40);
            record->unk_18 = 0;
        }
    }
}

void func_8008D6D0(void) {
}
