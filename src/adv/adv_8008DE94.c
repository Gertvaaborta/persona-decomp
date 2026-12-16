#include "types.h"
#include "ram.h"
#include "adv.h"

int func_8008DE94(u_char arg0, u_char arg1) {
    u_char i;
    u_char *table;

    /* Fixed non-linked 0x800EB380 work RAM (see include/ram.h). */
    table = D_800EB380;
    for (i = 0; i < 5; i++) {
        if (table[i] == arg1 && i != arg0) {
            return i;
        }
    }
    return 0xFF;
}
