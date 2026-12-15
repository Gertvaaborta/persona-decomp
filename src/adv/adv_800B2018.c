#include "types.h"
#include "ram.h"
#include "adv.h"

short func_800B2018(void) {
    int i;

    /* Fixed non-linked 0x801F2574 byte table (see include/ram.h). */
    for (i = 15; i >= 0; i--) {
        if (D_801F2574[i] != 0xFF) {
            return i;
        }
    }
    return -1;
}
