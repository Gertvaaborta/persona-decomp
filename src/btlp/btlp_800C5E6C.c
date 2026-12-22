#include "types.h"
#include "btlp.h"

void func_800C5E6C(BtlpNode *node, int arg1, int arg2, int arg3) {
    node->unk_78 = arg1;
    node->unk_7C = arg2;
    node->unk_80 = arg3;
    if (node->unk_4C != NULL) {
        func_800C5E6C(node->unk_4C, arg1, arg2, arg3);
    }
}
