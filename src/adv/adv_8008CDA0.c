#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008CDA0(void) {
    u_long *prev_slot;
    u_long *btn;
    u_long cur;
    u_long prev;

    /* Fixed non-linked pad words at 0x800DC000/4/8 (see include/ram.h). */
    prev_slot = &D_800DC008;
    btn = &D_800DC000;
    *prev_slot = *btn;
    cur = func_80025600(1);
    prev = *prev_slot;
    *btn = cur;
    prev &= cur;
    D_800DC004 = prev ^ cur;
}
