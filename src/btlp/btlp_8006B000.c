#include "types.h"
#include "btlp.h"

int func_8006B000(u_char arg0) {
    BtlpRec48 *entry;
    int i;

    entry = D_800EB358;
    for (i = 0; i < 3; i++, entry++) {
        if (entry->unk_30 == arg0) {
            return i;
        }
    }
    return 0xFFFF;
}

int func_8006B03C(void) {
    BtlpRec48 *entry;
    int i;

    entry = D_800EB358;
    for (i = 0; i < 3; i++, entry++) {
        if (entry->unk_1C == 0) {
            return i;
        }
    }
    /* No free slot: retail spins instead of returning. */
    for (;;) {
    }
}
