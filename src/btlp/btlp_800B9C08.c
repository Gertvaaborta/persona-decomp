#include "types.h"
#include "btlp.h"

void func_800B9C08(void) {
    D_800CEE29 = 1;
    func_800C1A78(0xFF, 0xFF, 0xFF, 0);
}

void func_800B9C40(void) {
    D_800CEE29 = 1;
    func_800C1A78(0xFF, 0xFF, 0xFF, 0);
}

void func_800B9C78(void) {
    D_800CEE29 = 1;
    func_800C18B4(D_800D1F04, 0xFF, 0xFF, 0xFF);
    func_800C1C0C(0);
}

BtlpNode *func_800B9CBC(void) {
    BtlpNode *a;
    BtlpNode *b;

    a = func_800C19BC(D_800F6E68, 0);
    a->unk_D2 = 1;
    a->unk_10 += -0x180000;
    a->unk_00 |= 0x404000;
    b = func_800C19BC(D_800F6E68, 0);
    b->unk_4C = a;
    b->unk_10 += -0x180000;
    return b;
}

void func_800B9D44(void) {
    func_800B9CBC();
}

BtlpNode *func_800B9D64(void) {
    int i;
    BtlpNode *node;
    BtlpNode *prev;

    i = 0;
    prev = NULL;
    do {
        node = func_800B9CBC();
        node->unk_D2 = 1;
        func_800C5D64(node, 0xC0000);
        func_800C5DD0(node, i * 4);
        func_800827EC(node)->unk_4C = prev;
        prev = node;
        i++;
    } while (i < 5);
    node->unk_D2 = 0;
    return node;
}

