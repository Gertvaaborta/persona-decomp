#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_800AC2B0(u_int arg0) {
    u_int value;

    /* Fixed non-linked 0x801F2674 counter (see include/ram.h). */
    value = D_801F2674 / arg0;
    if (value >= 100) {
        value = 99;
    }
    return value;
}
