#include "types.h"
#include "btlp.h"

void func_800C5E08(BtlpNode *node, int value) {
    node->unk_40 = value;
    if (node->unk_4C != NULL) {
        func_800C5E08(node->unk_4C, value);
    }
}

void func_800C5E38(BtlpNode *node, u_char value) {
    node->unk_D4 = value;
    if (node->unk_4C != NULL) {
        func_800C5E38(node->unk_4C, value);
    }
}
