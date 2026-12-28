#include "types.h"
#include "btlp.h"

BtlpNode *func_80086734(int *pos) {
    BtlpNode *node;

    node = func_80082440(&D_800CEFB8, 0, NULL, 5, 0, pos, 31, 32);
    node->unk_B2 = 13;
    return node;
}
