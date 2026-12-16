#include "types.h"
#include "btlp.h"

void func_8007D640(void) {
    while (func_8007DD88() != 0) {
        func_8006D860();
        func_80081CFC();
    }
    func_8007B7B4(5);
}

void func_8007D688(void) {
    if (func_8007DD88() == 8) {
        func_8007D71C(0, 0);
        func_800807EC();
    }
}

void func_8007D6C4(void) {
    func_8007D640();
    func_8007D71C(4, 4);
    func_8007D640();
}

void func_8007D6F8(void) {
    func_8007D71C(4, 4);
}

void func_8007D71C(int arg0, int arg1) {
    D_800EB9AE = arg0;
    D_800EB9C0 = arg1;
}

int func_8007D734(void) {
    return D_800EB9B0;
}
