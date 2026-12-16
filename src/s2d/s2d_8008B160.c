#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008B160(void) {
    u_char value;

    /* Fixed non-linked 0x801F2668 work RAM (see include/ram.h). */
    value = D_801F2668;
    if (value == 0) {
        D_800A619A = 1;
    } else {
        D_800A619A = value - 1;
    }
}
