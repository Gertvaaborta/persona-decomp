#include "types.h"
#include "btlp.h"

BtlpNode *func_80086734(int *pos) {
    BtlpNode *node;

    node = func_80082440(&D_800CEFB8, 0, NULL, 5, 0, pos, 31, 32);
    node->unk_B2 = 13;
    return node;
}

BtlpNode *func_80086780(int alternate, int *pos) {
    BtlpNode *node;
    BtlUnk8 **entries;

    entries = &D_800CF030.unk_04;

    if (alternate) {
        *entries = D_800CF018;
    } else {
        *entries = D_800CF000;
    }
    node = func_80082440(&D_800CF030, 0, NULL, 5, 0, pos, 31, 41);
    node->unk_B2 = 21;
    node->unk_BE = 60;
    return node;
}
