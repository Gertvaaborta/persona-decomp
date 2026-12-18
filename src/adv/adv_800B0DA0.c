#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800B0D28(void) {
    u_char *slots;
    u_char i;
    u_char j;
    u_char val;

    /* Fixed non-linked 0x801F297C slot table (see include/ram.h). */
    slots = D_801F297C;
    for (i = 0; i < 15; i++) {
        if (slots[i] == 0) {
            for (j = i + 1; j < 15; j++) {
                val = slots[j];
                if (val != 0) {
                    slots[i] = val;
                    slots[j] = 0;
                    break;
                }
            }
        }
    }
}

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
