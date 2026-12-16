#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80082568(void) {
    u_char i;
    u_char *slots;

    /* D_8010B380 is fixed work RAM outside the S2D.BIN image. */
    slots = D_8010B380;
    for (i = 0; i < 5; i++) {
        slots[i] = func_800825CC(i);
    }
}
