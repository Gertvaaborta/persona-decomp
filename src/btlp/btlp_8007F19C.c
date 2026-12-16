#include "types.h"
#include "btlp.h"

void func_8007F19C(void) {
    D_800CEBB8 = 5;
    func_8007BAD0(0);
}

void func_8007F1C8(void) {
    D_800CEBB8 = 3;
    D_800CEBB4 = 12;
}

void func_8007F1E8(void) {
    D_800CEBB8 = 4;
    D_800CEBB4 = 12;
    func_8007BAD0(0);
}

int func_8007F220(void) {
    return D_800CEBA0;
}

int func_8007F230(void) {
    return D_800CEBB8;
}

void func_8007F240(void) {
    D_800CEBB8 = 0;
    func_8007BAD0(0);
}
