#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80090158(void) {
    u_short *entry;
    int i;
    u_short value;

    /* Fixed non-linked 0x801F267C work RAM (see include/ram.h).
     * i is cleared before the pointer load; a for-init after that load schedules
     * the clear too late and swaps the first two instructions. */
    i = 0;
    entry = D_801F267C;
    for (; i < 383; i++) {
        value = *entry;
        if ((value >> 9) == 0 || (value & 0x1FF) == 0) {
            *entry = 0;
        }
        entry++;
    }
}
