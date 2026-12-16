#include "types.h"
#include "adv.h"

void func_8009064C(AdvUnk8 *arg0, u_char *arg1, u_short arg2) {
    int i;

    for (i = 0; i < arg2; i++) {
        arg0->unk_00 = (*arg1 << 3) + 0x30;
        arg0->unk_01 = 0x48;
        arg0->unk_04 = 0x3C0;
        arg0->unk_06 = 0x1A0;
        arg1 += 1;
        arg0 -= 1;
    }
}
