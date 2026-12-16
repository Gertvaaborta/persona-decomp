#include "types.h"
#include "btlp.h"

int func_80096534(void) {
    int i;
    int mask;

    i = 0;
    mask = 0;
    for (; i < 9; i++) {
        if (D_800CEDC8[i].unk_3E != 0 && D_800CEDC8[i].unk_B7 != 0) {
            mask |= 1 << (i + 5);
        }
    }
    return mask;
}


int func_8009658C(void) {
    int i;
    int mask;

    i = 0;
    mask = 0;
    for (; i < 5; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 0x11 &&
            !(D_8005ED98[i].unk_04 & 0x4000) && D_8005ED98[i].unk_57 != 0) {
            mask |= 1 << i;
        }
    }
    return mask;
}

int func_80096620(void) {
    int i;

    for (i = 0; i < 9; i++) {
        if (D_800CEDC8[i].unk_3E != 0 && D_800CEDC8[i].unk_49 != 0x11) {
            return 1;
        }
    }
    return 0;
}
