#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8009CFDC(u_short arg0) {
    u_char *byte;

    /* Fixed non-linked 0x801F29C8 flag bits (see include/ram.h). */
    byte = D_801F29C8 + (arg0 >> 3);
    *byte |= 1 << (arg0 & 7);
}
