#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800B1FE8(u_char bit) {
    u_char *byte;
    u_char value;

    /* Fixed non-linked 0x801F2A68 shared RAM bitset (see include/ram.h). */
    byte = &D_801F2A68[bit >> 3];
    value = *byte;
    value |= 1 << (bit & 7);
    *byte = value;
}
