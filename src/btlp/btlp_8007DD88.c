#include "types.h"
#include "btlp.h"

int func_8007DD88(void) {
    return D_800EB9AE;
}


void func_8007DD98(void) {
    D_800EBB3C = 0x28;
    D_800EBB3E = 0xAC;
    D_800EBB40 = 0x380;
    D_800EB9AE = 0;
    D_800EB9C4 = 0;
    D_800EB9BC = 0;
    D_800EB9C8 = 0;
    D_800EB9CC = 0;
    D_800EB9D0 = 0;
    D_800EB9D2 = 0;
    D_800EBB42 = 0x100;
}

void func_8007DE08(void *arg0) {
    func_80067D18(D_80065FA0, 0x380, 0x180, 0x10, 4);
    func_8007DD98();
    D_800EB9B4 = arg0;
    D_800EB9AE = 1;
}

void func_8007DE68(void) {
    func_8007DD98();
}

void func_8007DE88(void) {
    func_8007DACC(&D_800EB9AC, 1);
}
