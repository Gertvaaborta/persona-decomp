#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_800784FC(short arg0) {
    u_char *entry;
    int i;

    /* Fixed non-linked 0x801F1DAC work RAM (see include/ram.h). */
    entry = D_801F1DAC + (arg0 << 6);
    for (i = 6; i >= 0; i--) {
        if ((entry + i)[0x2D] != 0) {
            return i;
        }
    }
    return 0xFF;
}
