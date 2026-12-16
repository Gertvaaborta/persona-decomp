#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_8009D00C(u_short *arg0) {
    u_int value;

    value = *arg0;
    /* Fixed non-linked bit table at 0x801F29C8 (see include/ram.h). */
    return (D_801F29C8[value >> 3] >> (value & 7)) & 1;
}
