#include "types.h"
#include "adv.h"

void func_80090734(AdvUnk8 *arg0, u_char *arg1, int arg2) {
    int i;
    u_char ch;

    for (i = 0; i < (u_short)arg2; i++) {
        ch = *arg1;
        arg1++;
        arg0->unk_00 = (ch << 3) - 0x70;
        arg0->unk_01 = 0x40;
        arg0->unk_04 = 0x3C0;
        arg0->unk_06 = 0x1A0;
        arg0--;
    }
}
