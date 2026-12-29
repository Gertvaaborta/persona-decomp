#include "types.h"
#include "btlp.h"

int func_800C7778(void) {
    int i;

    for (i = 0; i < 14; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 17 &&
            !(D_8005ED9C[i].unk_00 & 0x4000) && D_8005ED98[i].actor->unk_D1 != 0) {
            return 0;
        }
    }
    return 1;
}

int func_800C780C(int arg0) {
    int i;

    for (i = 0; i < 5; i++) {
        if (D_8005ED76[i].unk_00 == arg0) {
            return i;
        }
    }
    return 0;
}
