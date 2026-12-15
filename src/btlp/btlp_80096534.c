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
