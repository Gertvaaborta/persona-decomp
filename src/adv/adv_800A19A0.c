#include "types.h"
#include "ram.h"
#include "adv.h"

short func_800A19A0(void) {
    int i;

    /* Fixed non-linked 0x801F2574 shared RAM table (see include/ram.h). */
    for (i = 0; i < 16; i++) {
        if (D_801F2574[i] == 0xFF) {
            return i;
        }
    }
    return -1;
}
