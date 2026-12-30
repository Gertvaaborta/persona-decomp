#include "types.h"
#include "btlp.h"

void func_800AEC20(BtlpNode *node) {
    u_short unk_72;

    node->unk_D0 |= 1;
    unk_72 = node->unk_72;
    if ((unk_72 & 0xFFF) == 0xC00) {
        func_80082670(node);
        if (node->unk_58 != NULL) {
            *node->unk_58 = NULL;
        }
    } else {
        node->unk_72 = unk_72 - 0x40;
        node->unk_74 -= 0x80;
    }
}
