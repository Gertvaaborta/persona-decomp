#include "types.h"
#include "btlp.h"

void func_80078218(int arg0, int arg1, int arg2) {
    D_800CD90C = 1;
    D_800EB928 = arg0;
    D_800EB92A = arg1;
    D_800EB92C = arg2;
}

void func_80078244(void) {
    D_800CD90C = 3;
}

int func_80078258(void) {
    return D_800CE978;
}
