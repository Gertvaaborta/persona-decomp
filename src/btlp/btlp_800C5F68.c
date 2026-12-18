#include "types.h"
#include "btlp.h"

void func_800C5F68(BtlpNode *arg0, u_char arg1) {
    arg0->unk_D2 = arg1;
    if (arg0->unk_4C != NULL) {
        func_800C5F68(arg0->unk_4C, arg1);
    }
}

void func_800C5F9C(BtlpNode *arg0, u_char arg1) {
    arg0->unk_B2 = arg1;
    if (arg0->unk_4C != NULL) {
        func_800C5F9C(arg0->unk_4C, arg1);
    }
}

void func_800C5FD0(BtlpNode *arg0, int arg1, int arg2, int arg3) {
    arg0->unk_08 = arg1;
    arg0->unk_0C = arg2;
    arg0->unk_10 = arg3;
    if (arg0->unk_4C != NULL) {
        func_800C5FD0(arg0->unk_4C, arg1, arg2, arg3);
    }
}

int func_800C6004(int arg0) {
    for (arg0++; arg0 < 5; arg0++) {
        if (D_8005ED76[arg0].unk_00 != 0 && D_8005ED81[arg0].unk_00 != 0x11 &&
            !(D_8005ED9C[arg0].unk_00 & 0x4000) && D_8005EDF0[arg0].unk_00 < 2) {
            return arg0;
        }
    }
    return -1;
}

int func_800C60AC(int arg0) {
    do {
        arg0++;
        arg0 = arg0 < 5 ? arg0 : 0;
    } while (D_8005ED76[arg0].unk_00 == 0 || D_8005ED81[arg0].unk_00 == 0x11 ||
             (D_8005ED9C[arg0].unk_00 & 0x4000) != 0 || D_8005ED81[arg0].unk_00 == 0x13);
    return arg0;
}

int func_800C6144(int arg0) {
    for (arg0--; arg0 >= 0; arg0--) {
        if (D_8005ED76[arg0].unk_00 != 0 && D_8005ED81[arg0].unk_00 != 0x11 &&
            !(D_8005ED9C[arg0].unk_00 & 0x4000) && D_8005EDF0[arg0].unk_00 < 2) {
            return arg0;
        }
    }
    return -1;
}

int func_800C61E4(int arg0) {
    do {
        arg0--;
        arg0 = arg0 >= 0 ? arg0 : 4;
    } while (D_8005ED76[arg0].unk_00 == 0 || D_8005ED81[arg0].unk_00 == 0x11 ||
             (D_8005ED9C[arg0].unk_00 & 0x4000) != 0 || D_8005ED81[arg0].unk_00 == 0x13);
    return arg0;
}
