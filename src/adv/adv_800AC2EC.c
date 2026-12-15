#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_800AC2EC(u_int arg0) {
    u_int quot;

    /* Fixed non-linked 0x801F2678 word (see include/ram.h). */
    quot = D_801F2678 / arg0;
    if (quot >= 100) {
        quot = 99;
    }
    return quot;
}
