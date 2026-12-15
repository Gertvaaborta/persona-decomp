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
