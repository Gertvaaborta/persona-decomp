#include "types.h"
#include "ram.h"
#include "adv.h"

int func_8008DF94(u_char arg0, u_char arg1) {
    u_char *row;
    u_char i;

    /* Fixed non-linked 0x801F2584 byte rows (see include/ram.h). */
    row = D_801F2584 + arg1 * 25;
    for (i = 0; i < 25; i++) {
        if (row[i] == arg0) {
            return i;
        }
    }
    return 0xFF;
}
