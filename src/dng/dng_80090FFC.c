#include "types.h"
#include "dng.h"

int func_80090FFC(short arg0, short arg1) {
    int clamped;
    int sum;
    int i;

    clamped = 0;
    sum = D_8009CEC4[0].unk_00 + arg0;
    if (arg1 < sum) {
        sum = arg1;
        clamped = 1;
    }
    for (i = 0; i < 6; i++) {
        D_8009CEC4[i].unk_00 = sum;
        D_8009CEC4[i].unk_01 = sum;
        D_8009CEC4[i].unk_02 = sum;
    }
    return clamped;
}

int func_80091070(short arg0, short arg1) {
    int clamped;
    int next;
    int i;

    clamped = 0;
    next = D_8009CEC4[0].unk_00 - arg0;
    if (next < arg1) {
        next = arg1;
        clamped = 1;
    }
    for (i = 0; i < 6; i++) {
        D_8009CEC4[i].unk_00 = next;
        D_8009CEC4[i].unk_01 = next;
        D_8009CEC4[i].unk_02 = next;
    }
    return clamped;
}
