#include "types.h"
#include "slus.h"
#include "btlp.h"

int func_800683D0(int value) {
    if (!(D_800EB358[D_800EB278].unk_3C & 0x2) && value > 100) {
        value = value / 100 * 100;
    }
    return value;
}

int func_80068448(int index) {
    if (D_8005ED81[index].unk_00 == 17 || (D_8005ED9C[index].unk_00 & 0x4000)) {
        return 1;
    }
    return 0;
}

short func_8006849C(void) {
    short left;
    short right;

    func_8001D7C4(D_800F7F10[0], 0, &left, &right);
    return (left + right) / 2;
}

void func_800684E8(int index) {
    u_char loc[4];

    func_80026A34(D_800F6F58 + D_800DC404[index], loc);
    func_80026600(0x15, loc, 0);
}
