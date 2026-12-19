#include "types.h"
#include "ram.h"
#include "adv.h"

short func_800782BC(void) {
    u_char *slots;
    u_char val;
    int i;
    int j;

    slots = D_801F297C;
    for (i = 0; i < 12; i++) {
        if (slots[i] == 0) {
            for (j = i + 1; j < 12; j++) {
                val = slots[j];
                if (val != 0) {
                    slots[i] = val;
                    slots[j] = 0;
                    break;
                }
            }
        }
    }
    for (i = 11; i >= 0; i--) {
        if (slots[i] != 0) {
            return i;
        }
    }
    return -1;
}
