#include "types.h"
#include "btlp.h"

BtlpNode *func_80086734(int *pos) {
    BtlpNode *node;

    node = func_80082440(&D_800CEFB8, 0, NULL, 5, 0, pos, 31, 32);
    node->unk_B2 = 13;
    return node;
}

BtlpNode *func_80086780(int flag, int *pos) {
    BtlpNode *node;
    BtlUnk8 **entry;

    entry = &D_800CF030.unk_04;
    if (flag) {
        *entry = D_800CF018;
    } else {
        *entry = D_800CF000;
    }
    node = func_80082440(&D_800CF030, 0, NULL, 5, 0, pos, 31, 41);
    node->unk_B2 = 21;
    node->unk_BE = 60;
    return node;
}

BtlpNode *func_800867FC(int index, int *pos) {
    BtlpNode *node;

    D_800CF038.unk_04 = D_800F8398[index + 0x1D];
    node = func_80082440(&D_800CF038, 1, NULL, 5, 0, pos, 24, index + 64);
    node->unk_4C = func_80082440(&D_800E1B20, 1, NULL, 5, 19, pos, 31, 32);
    return node;
}
