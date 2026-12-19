#include "types.h"
#include "dng.h"

void func_80073D4C(void) {
    int i;

    for (i = 0; i < 160; i++) {
        func_80071344(i, 2, 0xF0, i / 32, (i & 31) * 2, 0, 0, 0);
        D_800A1EE4->unk_00000[i].unk_1A = 0x78;
        D_800A1EE4->unk_00000[i].unk_00 |= 0x2000000;
        D_800A1EE4->unk_00000[i].unk_20 = 0;
        D_800A1EE4->unk_00000[i].unk_14 = 0x80;
        D_800A1EE4->unk_00000[i].unk_15 = 0x80;
        D_800A1EE4->unk_00000[i].unk_16 = 0x80;
        D_800A1EE4->unk_00000[i].unk_04 = i * 2 - 0x9F;
        D_800A1EE4->unk_00000[i].unk_06 = 0;
        D_800A1EE4->unk_00000[i].unk_1E = 0x1000;
    }
}
