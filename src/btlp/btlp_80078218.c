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

void func_80078268(void) {
    int *saved;

    D_800CE978 = 0;
    D_800CE97C = 0;
    D_800EB944 = func_8007BAC0();
    saved = &D_800CE96C;
    *saved = func_80078CF0(&D_800CE87C);
    func_80078EE8(*saved);
    func_80078FA0(*saved, 3);
    D_800F85C8 = 0;
    while (D_800CE978 == 0) {
        func_800785B4();
        func_80081CFC();
    }
}

void func_80078314(void) {
    while (1) {
        func_8006D860();
        if (func_8007DD88() == 0) {
            func_8006DBD8();
            break;
        }
        if (func_8007DD88() == 10) {
            D_800EB934 = func_8007D734();
            func_8007D71C(8, 4);
            func_800807D8();
        }
        if (func_8007DD88() == 11) {
            D_800EB938 = 1;
            func_8007D71C(8, 4);
            func_800807D8();
        }
        func_80081CFC();
    }
}
