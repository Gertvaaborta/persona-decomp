#include "types.h"
#include "adv.h"

void func_800808B4(void) {
    u_short value;

    if ((u_char)func_80083708(D_80100000->unk_2E) != 0 && D_80100000->unk_2E != 0xFFFF) {
        value = D_80100000->unk_32;
    } else {
        value = D_80100000->unk_30;
    }
    D_800BD2EC = value;
}
