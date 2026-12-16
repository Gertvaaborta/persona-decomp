#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_8008DF4C(u_char arg0) {
    u_char i;
    u_char *table;

    /* D_800EB34C is fixed work RAM past the ADV.BIN image (see include/ram.h). */
    table = D_800EB34C;
    for (i = 0; i < 25; i++) {
        if (table[i] == arg0) {
            return i;
        }
    }
    return 0xFF;
}
