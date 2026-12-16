#include "types.h"
#include "ram.h"
#include "dng.h"

void func_800940A4(void) {
    int i;
    u_short *entry;

    /* Fixed non-linked 0x801F267C halfword table (see include/ram.h).
     * i is cleared before the pointer load; the other order swaps the first
     * instruction with the lui/ori pair. */
    i = 0;
    entry = D_801F267C;
    for (; i < 0x17F; i++) {
        u_short value;

        value = *entry;
        if ((value >> 9) == 0 || (value & 0x1FF) == 0) {
            *entry = 0;
        }
        entry++;
    }
}
