#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800814EC(void) {
    u_long cur;
    u_long prev;

    /* 0x800FC000/004/008 are fixed RAM (lui+ori, not relocs). Extra temp:
     * (D_800FC008 & cur) ^ cur emits and $v1, $v0, $v1; prev &= cur matches retail
     * and $v1, $v1, $v0. */
    D_800FC008 = D_800FC000;
    cur = func_80025600(1);
    D_800FC000 = cur;
    prev = D_800FC008;
    prev &= cur;
    D_800FC004 = prev ^ cur;
}
