#include "types.h"
#include "dng.h"

void func_800763B4(int arg0) {
    RECT rect;

    rect.x = 0x140;
    rect.y = (arg0 % 3) * 0x10 + 0x18;
    rect.w = 0x3C;
    rect.h = 0x10;
    func_8002D250(&rect, 0, 0, 0);
}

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

void func_80076504(void *arg0, u_char arg1, int arg2, int arg3, int arg4) {
    u_short *dst;
    int offset;

    offset = ((arg3 % 3) * 15 + arg2 / 2) * 4 + 5;
    dst = (u_short *)arg0 + offset;
    while (arg4 > 0) {
        *dst = D_8009AF48[arg1];
        dst += 4;
        arg4--;
    }
}
