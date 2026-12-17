#include "types.h"
#include "dng.h"

void func_80076428(int arg0) {
    D_800A1EE4->unk_6E9FC.unk_02 = 0x1E0;
    D_800A1EE4->unk_6E9FC.unk_06 = 1;
    if (arg0 == 0) {
        D_800A1EE4->unk_6E9FC.unk_08 = 2;
        D_800A1EE4->unk_6E9FC.unk_00 = 0x20;
        D_800A1EE4->unk_6E9FC.unk_04 = 0xB;
        D_800A1EE4->unk_6E9FC.unk_0C = D_8009AF3C;
    } else {
        D_800A1EE4->unk_6E9FC.unk_08 = 1;
        D_800A1EE4->unk_6E9FC.unk_00 = arg0 + 0x1F;
        D_800A1EE4->unk_6E9FC.unk_04 = 1;
        D_800A1EE4->unk_6E9FC.unk_0C = &D_8009AF0C[arg0];
    }
}
