#include "types.h"
#include "ram.h"
#include "adv.h"

short func_800B198C(u_char id) {
    u_char i;

    for (i = 0; i < 31; i++) {
        if (D_801F1DAC[i].unk_18 == id) {
            return i;
        }
    }
    return -1;
}
