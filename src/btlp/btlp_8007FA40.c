#include "types.h"
#include "btlp.h"

void func_8007FA40(void) {
    int flag;

    flag = D_800CEE20;
    D_800CEC3C = -0x8000;
    D_800CEC3E = 1;
    if (flag != 0) {
        D_800CEC6C = 0x1000;
        D_800CEC70 = 0x1000;
    }
}

void func_8007FA80(void) {
    D_800CEC3E = 6;
    if (D_800CEE20 != 0) {
        D_800CEC6C = 0;
        D_800CEC70 = 0;
    }
}

void func_8007FAB4(void) {
    D_800CEC3E = 6;
    D_800CEC6C = 0;
    D_800CEC70 = 0;
}

int func_8007FAD8(void) {
    return D_800CEC3E;
}
