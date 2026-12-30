#include "types.h"
#include "end.h"

int func_80098834(int arg0, int *arg1) {
    int shift;

    if (arg0 > 0) {
        shift = D_800ADBA8;
        arg1[0] = 0x40001010;
        D_800ADBE4 = arg1;
        D_800ADBE0 = 0;
        D_800ADBDC = arg0;
        arg1[1] = (0x10000 << shift) - 0x1010;
        return arg0;
    }
    return 0;
}
