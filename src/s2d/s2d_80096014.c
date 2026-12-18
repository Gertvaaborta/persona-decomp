#include "types.h"
#include "s2d.h"

u_char func_80096014(short arg0, short arg1) {
    u_char *bytes;
    u_char *base;
    int index;

    index = arg1 * 100;
    /* The separate base temporary preserves CC1PSX's addu operand order. */
    base = D_800B3B20;
    bytes = base + index;
    index = arg0 / 2;
    bytes += index;
    if (index == 0) {
        return bytes[0] & 0xF;
    }
    return bytes[0] >> 4;
}
