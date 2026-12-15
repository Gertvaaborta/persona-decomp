#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800846FC(void) {
    int i;

    /* Fixed non-linked 0x8010AE4C buffer (see include/ram.h). Retail clears
     * 0x17F shorts downward from 0x8010B148 with lui/ori and no linker reloc. */
    for (i = 0x17E; i >= 0; i--) {
        D_8010AE4C[i] = 0;
    }
}
