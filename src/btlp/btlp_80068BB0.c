#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80068BB0(short arg0) {
    u_char *byte;

    /* Fixed non-linked bitset at 0x801F2A68 (see include/ram.h). */
    byte = D_801F2A68 + (arg0 >> 3);
    *byte |= 1 << (arg0 & 7);
}
