#include "types.h"
#include "slus.h"
#include "casino.h"

void func_80095158(void) {
}

void func_80095160(CasinoUnk28 *arg0) {
    int rem;

    rem = func_8004184C() % 4;
    switch (rem) {
    case 0:
        arg0[1].unk_02 = 0;
        arg0[0].unk_02 = 0;
        break;
    case 1:
        arg0[1].unk_02 = 0x400;
        arg0[0].unk_02 = 0x400;
        break;
    case 2:
        arg0[1].unk_02 = 0x800;
        arg0[0].unk_02 = 0x800;
        break;
    case 3:
        arg0[1].unk_02 = 0xC00;
        arg0[0].unk_02 = 0xC00;
        break;
    default:
        arg0[1].unk_02 = 0;
        arg0[0].unk_02 = 0;
        break;
    }
}
