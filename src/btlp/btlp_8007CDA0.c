#include "types.h"
#include "btlp.h"

int func_8007CDA0(void) {
    return D_800CEB80;
}

void func_8007CDB0(int arg0) {
    D_800CEB98 = 2;
    D_800CEB84 = arg0;
    func_8007BB08();
    func_8007BAD0(1);
}

void func_8007CDEC(void) {
    D_800CEB98 = 1;
    func_8007BAD0(0);
}

void func_8007CE18(void) {
    D_800CEB98 = 0;
    func_8007BAD0(0);
}
