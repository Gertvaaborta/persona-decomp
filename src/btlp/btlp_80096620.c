#include "types.h"
#include "btlp.h"

int func_80096620(void) {
    int i;

    for (i = 0; i < 9; i++) {
        if (D_800CEDC8[i].unk_3E != 0 && D_800CEDC8[i].unk_49 != 0x11) {
            return 1;
        }
    }
    return 0;
}
