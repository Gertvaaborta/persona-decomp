#include "types.h"
#include "btlp.h"

void func_800C5DD0(BtlpNode *node, short value) {
    node->unk_BE = value;
    if (node->unk_4C != NULL) {
        func_800C5DD0(node->unk_4C, value);
    }
}
