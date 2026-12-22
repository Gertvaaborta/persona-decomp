#include "types.h"
#include "btlp.h"

void func_800C5EA0(BtlpNode *node, short arg1, short arg2, short arg3) {
    node->unk_C6 = arg1;
    node->unk_C8 = arg2;
    node->unk_CA = arg3;
    if (node->unk_4C != NULL) {
        /* The original passes the third value twice to the next node. */
        func_800C5EA0(node->unk_4C, arg1, arg3, arg3);
    }
}

void func_800C5EE8(BtlpNode *node, short arg1, short arg2, short arg3) {
    node->unk_C0.halves[0] = arg1;
    node->unk_C0.halves[1] = arg2;
    node->unk_C4 = arg3;
    if (node->unk_4C != NULL) {
        func_800C5EE8(node->unk_4C, arg1, arg2, arg3);
    }
}
