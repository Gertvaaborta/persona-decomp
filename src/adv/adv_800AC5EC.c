#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800AC5EC(u_int amount) {
    u_int value;

    /* Fixed non-linked 0x801F2674 shared RAM (see include/ram.h). */
    value = D_801F2674;
    value = value + amount;
    D_801F2674 = value;
    if (value > 999999999) {
        D_801F2674 = 999999999;
    }
}
