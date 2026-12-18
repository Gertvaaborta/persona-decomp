#include "types.h"
#include "dng.h"
#include "ram.h"

int func_80091EA8(u_char arg0, u_char arg1) {
    u_char *table;
    u_char i;

    /* Fixed non-linked 0x800EB380 byte table (see include/ram.h). */
    table = D_800EB380;
    for (i = 0; i < 5; i++) {
        if (table[i] == arg1 && i != arg0) {
            return i;
        }
    }
    return 0xFF;
}

void func_80091EFC(void) {
    u_char i;
    u_char *base;

    /* Fixed non-linked 0x800EB380 byte table (see include/ram.h). */
    base = D_800EB380;
    for (i = 0; i < 5; i++) {
        base[i] = func_80091F60(i);
    }
}
