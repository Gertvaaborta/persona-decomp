#include "types.h"
#include "btlp.h"

void func_8006D800(int arg0, int arg1) {
    int index;
    u_short value;

    D_800CD5AC = 1;
    if (arg1 != 0) {
        D_800CD5AC = 3;
    }
    index = D_800EB278;
    D_800CD5B2 = 0;
    value = D_800EB374[index].unk_00;
    D_800CD5AE = arg0 & 0xFF;
    D_800CD5B0 = value;
}
