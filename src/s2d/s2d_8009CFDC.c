#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8009CF74(void) {
    func_80099E18(D_800A9DB4[D_801F2AC6], 0x200, 0xF2, 0x10, 1);
    func_80099E18(D_800A9EB4, 0x280, 0x140, 0x40, 0x38);
}

void func_8009CFDC(u_short arg0) {
    u_char *byte;

    /* Fixed non-linked 0x801F29C8 flag bits (see include/ram.h). */
    byte = D_801F29C8 + (arg0 >> 3);
    *byte |= 1 << (arg0 & 7);
}
