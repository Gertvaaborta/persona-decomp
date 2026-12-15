#include "types.h"
#include "ram.h"
#include "adv.h"

int func_800B0DA0(u_char arg0) {
    u_char i;
    u_char *table;

    /* Fixed non-linked 0x801F297C byte table (see include/ram.h). */
    table = D_801F297C;
    for (i = 0; i < 15; i++) {
        if (table[i] == arg0) {
            return i;
        }
    }
    return 0xFF;
}
