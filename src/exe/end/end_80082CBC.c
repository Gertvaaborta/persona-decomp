#include "types.h"
#include "end.h"

void func_80082CBC(Unk80082CBC *arg0, short arg1, short arg2, short arg3, int arg4) {
    arg0->unk_00 = D_800ADF6C;
    arg0->unk_04 = D_800D5F6C;
    arg0->unk_0C = D_800FDF6C;
    arg0->unk_08 = 0;
    arg0->unk_20 = 0;
    arg0->unk_2C = 0;
    arg0->unk_10 = arg1;
    arg0->unk_12 = arg2;
    arg0->unk_14 = 480;
    arg0->unk_16 = 240;
    arg0->unk_18 = arg3;
    arg0->unk_1C = 480;
    arg0->unk_1E = 240;
    arg0->unk_24 = arg1;
    arg0->unk_26 = arg2;
    arg0->unk_28 = 24;
    arg0->unk_2A = 240;
    arg0->unk_1A = arg4;
}

void func_80082D30(u_char *arg0) {
    while (func_80088DDC(0x15, arg0, 0) == 0) {
    }
    while (func_8008B918(0x1C0) == 0) {
    }
}
