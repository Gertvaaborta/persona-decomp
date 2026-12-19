#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800B0DE8(int arg0) {
    /* Fixed non-linked 0x801F297C slot table (see include/ram.h). */
    D_801F297C[func_800B0EA8()] = arg0;
}

void func_800B0E20(int arg0) {
    u_char slot;
    u_char *slots;
    u_char i;
    u_char j;
    u_char val;

    /* Fixed non-linked 0x801F297C slot table (see include/ram.h). */
    /* Retail reads slot before initializing it. */
    D_801F297C[slot] = arg0;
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
