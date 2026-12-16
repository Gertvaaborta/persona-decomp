#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_8007E9A4(void) {
    int i;

    /* Fixed non-linked 0x801F256C work RAM (see include/ram.h). */
    for (i = 4;; i--) {
        if (D_801F256C[(u_char)i] != 0xFF) {
            return (u_char)i;
        }
    }
}
