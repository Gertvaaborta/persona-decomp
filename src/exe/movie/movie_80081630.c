#include "types.h"
#include "movie.h"

void func_80081630(MovieUnk *arg0, int arg1, int arg2, int arg3, int arg4) {
    arg0->unk_00 = D_800A9EA0;
    arg0->unk_04 = D_800D1EA0;
    arg0->unk_0C = D_800F9EA0;
    arg0->unk_08 = 0;
    arg0->unk_20 = 0;
    arg0->unk_2C = 0;
    arg0->unk_10 = arg1;
    arg0->unk_12 = arg2;
    arg0->unk_14 = 0x1E0;
    arg0->unk_16 = 0xF0;
    arg0->unk_18 = arg3;
    arg0->unk_1C = 0x1E0;
    arg0->unk_1E = 0xF0;
    arg0->unk_24 = arg1;
    arg0->unk_26 = arg2;
    arg0->unk_28 = 0x18;
    arg0->unk_2A = 0xF0;
    arg0->unk_1A = arg4;
}

void func_800816A4(u_char *arg0) {
    while (func_80087124(0x15, arg0, 0) == 0) {
    }
    while (func_80089C60(0x1C0) == 0) {
    }
}

void func_800816F0(short arg0, char *arg1, short arg2) {
    short i;
    short nibble;

    for (i = 0; i < arg2; i++) {
        nibble = arg0 % 16;
        arg0 = arg0 / 16;
        if (nibble < 10) {
            *arg1 = nibble + 0x30;
        } else {
            *arg1 = nibble + 0x37;
        }
        arg1 = arg1 - 1;
    }
}

void func_80081764(void) {
}
