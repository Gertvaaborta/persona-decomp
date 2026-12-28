#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80076108(u_short arg0) {
    if (D_800A1164 >= 30) {
        func_8007628C();
    }
    func_80071680(arg0);
    func_80076504((u_short *)(D_80130000 + D_800A1B88[3]), D_800A1BE8, D_800A1164, D_800A13E8, 1);
    D_800A10D8.x = D_800A1164 * 2 + 0x140;
    D_800A10DA = (D_800A13E8 % 3) * 0x10 + 0x18;
    func_8002D2E4(&D_800A10D8, D_800A1EE4->unk_6E97C);
    D_800A1164++;
}

void func_80076210(void) {
    RECT rect;

    rect.x = 0x140;
    rect.y = 0x18;
    rect.w = 0x3C;
    rect.h = 0x30;
    func_8002D250(&rect, 0, 0, 0);
    func_80076504((u_short *)(D_80130000 + D_800A1B88[3]), D_800A1BE8, 0, 0, 0x2D);
}

void func_8007628C(void) {
    int i;

    D_800A1164 = 0;
    D_800A13E8++;
    if (D_800A13E8 >= 3) {
        for (i = 0; i < 4; i++) {
            D_800A1EE4->unk_3640A -= 4;
            func_8006706C();
        }
        func_800763B4(D_800A13E8 % 3);
        D_800A1EE4->unk_3640A += 0x10;
        D_800A1EE4->unk_36412 += 0x10;
    }
    func_80076504((u_short *)(D_80130000 + D_800A1B88[3]), D_800A1BE8, 0, D_800A13E8, 0xF);
}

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

void func_80076504(u_short *arg0, u_char arg1, int arg2, int arg3, int arg4) {
    u_short *dst;
    int offset;

    offset = ((arg3 % 3) * 15 + arg2 / 2) * 4 + 5;
    dst = arg0 + offset;
    while (arg4 > 0) {
        *dst = D_8009AF48[arg1];
        dst += 4;
        arg4--;
    }
}

void func_80076584(u_char *arg0, u_char arg1) {
    int i;
    u_char byte;

    for (i = 0; i < arg1; i++) {
        byte = *arg0;
        if (byte == 0xFF) {
            break;
        }
        func_80076108(byte);
        arg0++;
        func_8006706C();
    }
}
