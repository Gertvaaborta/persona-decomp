#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80068BB0(short arg0) {
    u_char *byte;

    /* Fixed non-linked bitset at 0x801F2A68 (see include/ram.h). */
    byte = D_801F2A68 + (arg0 >> 3);
    *byte |= 1 << (arg0 & 7);
}

int func_80068BE0(short arg0) {
    /* Fixed non-linked bit table at 0x801F2A68 (see include/ram.h). */
    return (D_801F2A68[arg0 >> 3] >> (arg0 & 7)) & 1;
}
