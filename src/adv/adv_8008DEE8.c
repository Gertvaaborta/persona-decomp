#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008DEE8(void) {
    u_char i;
    u_char *base;

    /* Fixed non-linked 0x800EB380 work RAM (see include/ram.h). */
    base = D_800EB380;
    for (i = 0; i < 5; i++) {
        base[i] = func_8008DF4C(i);
    }
}
