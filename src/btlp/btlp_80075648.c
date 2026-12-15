#include "types.h"
#include "ram.h"
#include "btlp.h"

int func_80075648(Unk48 *arg0) {
    u_char *slot;
    int i;

    /* Fixed non-linked 0x801F297C shared RAM (see include/ram.h). */
    slot = D_801F297C;
    for (i = 0; i < 12; i++, slot++) {
        if (*slot == arg0->unk_30) {
            return 1;
        }
    }
    return 0;
}
