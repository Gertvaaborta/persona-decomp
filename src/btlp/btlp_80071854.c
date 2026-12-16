#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80071854(int arg0) {
    u_char *slot;
    int i;

    /* Fixed non-linked 0x801F297C shared RAM (see include/ram.h). */
    slot = D_801F297C;
    for (i = 0; i < 12; i++, slot++) {
        if (*slot == 0) {
            *slot = arg0;
            return;
        }
    }
}

void func_80071890(u_char arg0) {
    u_char *entry;
    int i;

    /* Fixed non-linked 0x801F297C work RAM (see include/ram.h). */
    entry = D_801F297C;
    i = 0;
    do {
        if (*entry == arg0) {
            *entry = 0;
            return;
        }
        entry++;
        i++;
    } while (i < 12);
}
