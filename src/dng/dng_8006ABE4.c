#include "types.h"
#include "slus.h"
#include "dng.h"

void func_8006ABE4(int direction) {
    int delta;
    int i;

    func_8001BAD8(D_800A1978, 0, 240);
    delta = -10;
    for (i = 0; i < 4; i++) {
        /* Bit 2 toggle flips the -10/+10 offset with the retail xor. */
        delta ^= -4;
        func_8006A0C8();
        D_800A1B7C->unk_1584 -= direction * (delta + 15);
        D_800A1B7C->unk_1590 = D_800A1B7C->unk_1584;
        func_8006706C();
    }
    D_800A1B7C->unk_1584 = D_800A1ADC[1] - direction * 75;
    D_800A1B7C->unk_1590 = D_800A1B7C->unk_1584;
    func_8001BAD8(D_800A1978, 0, 112);
}
