#include "types.h"
#include "btlp.h"

int func_8007BAA0(void) {
    return D_800EBDAC;
}

void func_8007BAB0(void) {
    D_800EBDAC = 0;
}

int func_8007BAC0(void) {
    return D_800CEA10;
}

void func_8007BAD0(int arg0) {
    u_char value;

    if (arg0 == 0) {
        value = D_800CEA10 & 0xFE;
    } else {
        value = D_800CEA10 | 0x1;
    }
    D_800CEA10 = value;
}
