#include "types.h"
#include "dng.h"

void func_80094680(DngPair8 *arg0, u_char *arg1, u_short arg2) {
    int i;

    for (i = 0; i < arg2; i++) {
        u_char value;

        value = *arg1;
        arg1 += 1;
        arg0->unk_00 = (value << 3) - 0x70;
        arg0->unk_01 = 0x40;
        arg0->unk_04 = 0x3C0;
        arg0->unk_06 = 0x1A0;
        arg0 -= 1;
    }
}
