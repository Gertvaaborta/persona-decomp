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
