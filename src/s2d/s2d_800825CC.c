#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_800825CC(u_char arg0) {
    u_char *table;
    u_char i;

    /* 0x8010B34C sits outside the linked S2D image and is loaded with
     * lui+ori. The local keeps CC1PSX from folding it into lbu -0x4CB4($at). */
    table = D_8010B34C;
    for (i = 0; i < 25; i++) {
        if (table[i] == arg0) {
            return i;
        }
    }
    return 0xFF;
}
