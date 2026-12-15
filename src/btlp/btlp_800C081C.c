#include "types.h"
#include "btlp.h"

void func_800C081C(void) {
    u_short *flags;

    /* Local pointer makes CC1PSX materialize &D_800F732E with lui/addiu and put sh
     * in the jal delay slot. Direct D_800F732E = (D_800F732E & ~0x60) | 0x40 reloads via $at. */
    flags = &D_800F732E;
    *flags = (*flags & ~0x60) | 0x40;
    func_800C0560();
}
