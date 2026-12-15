#include "types.h"
#include "ram.h"
#include "adv.h"

u_int func_800A7124(void) {
    u_int value;

    /* Fixed non-linked 0x801F2674/0x801F2678 shared RAM (see include/ram.h). */
    value = 99999999 - D_801F2678;
    if (value < D_801F2674) {
        return value;
    }
    return D_801F2674;
}
