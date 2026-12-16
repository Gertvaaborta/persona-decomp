#include "types.h"
#include "btlp.h"

void func_8007C23C(void) {
    if ((D_800CEA68 & 0x2000) != 0) {
        D_800CEA6A = 5;
    } else {
        D_800CEA6A = 6;
    }
    if (D_800CEE20 != 0) {
        D_800CEA6A = 4;
    }
}

int func_8007C284(void) {
    return D_800CEA6A;
}
