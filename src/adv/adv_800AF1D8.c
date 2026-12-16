#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800AF1D8(u_char arg0) {
    /* Fixed non-linked 0x801F256C shared RAM (see include/ram.h). */
    D_801F256C[func_800AF288(arg0)] = 0xFF;
}
