#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_8007D45C(void) {
    u_char index;

    /* for(;;) keeps the retail loop. CC1PSX -O2 peels the first pass of
     * while (D_801F256C[index] == 0xFF). 0x801F256C is fixed RAM (see include/ram.h). */
    index = 4;
    for (;;) {
        if (D_801F256C[index] != 0xFF) {
            return index;
        }
        index--;
    }
}
