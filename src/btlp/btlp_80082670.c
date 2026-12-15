#include "types.h"
#include "btlp.h"

int func_80082670(BtlLink *node) {
    if (node == NULL) {
        return 0;
    }
    node->unk_00 = 0;
    node->prev->next = node->next;
    if (node->next != NULL) {
        node->next->prev = node->prev;
    } else {
        D_800F7D0C[node->unk_CF] = node->prev;
    }
    return 1;
}
