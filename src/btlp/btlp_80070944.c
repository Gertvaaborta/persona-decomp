#include "types.h"
#include "btlp.h"

int func_80070944(void) {
    BtlpSlot *slot;
    int i;

    slot = D_8005F1D4;
    for (i = 0; i < 9; i++, slot++) {
        if (slot->unk_3E != 0) {
            return 1;
        }
    }
    return 0;
}
