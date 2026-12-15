#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008B188(void) {
    /* Fixed non-linked byte at 0x801F2668 (see include/ram.h). Retail loads the low
     * byte of D_800A619A and stores byte+1 with lui/sb, not a linker reloc. */
    D_801F2668 = (u_char)D_800A619A + 1;
}
