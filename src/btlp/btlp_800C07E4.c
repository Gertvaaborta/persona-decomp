#include "types.h"
#include "btlp.h"

void func_800C07E4(void) {
    /* one pointer register. A direct D_800F732E store reloads the address. */
    u_short *flags;

    flags = &D_800F732E;
    *flags = (*flags & 0xFF9F) | 0x40;
    func_800C0428();
}
