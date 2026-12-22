#include "types.h"
#include "ram.h"
#include "adv.h"

short func_800B1A30(void) {
    u_char i;

    for (i = 0; i < 31; i++) {
        if (D_801F1DAC[i].unk_18 == 0) {
            return i;
        }
    }
    return -1;
}
