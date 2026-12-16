#include "types.h"
#include "btlp.h"

void func_8006AAA4(void) {
    BtlpRec26 *slot;
    int i;
    int j;
    int k;

    slot = D_800EB298;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 4; j++) {
            slot->unk_06[j] = -1;
            for (k = 2; k >= 0; k--) {
                slot->unk_0E[j][k] = -1;
            }
        }
        slot++;
    }
}
