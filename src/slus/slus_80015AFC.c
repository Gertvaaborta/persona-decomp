#include "types.h"
#include "ram.h"
#include "slus.h"

int func_80015AFC(u_short *arg0) {
    u_short value;

    value = *arg0;
    /* Fixed non-linked 0x801F29C8 bitset (see include/ram.h). */
    return (D_801F29C8[value >> 3] >> (value & 7)) & 1;
}
