#include "types.h"
#include "btlp.h"

void func_800C5F34(BtlpNode *node, u_char value) {
    node->unk_CC = value;
    if (node->unk_4C != NULL) {
        func_800C5F34(node->unk_4C, value);
    }
}
