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


void func_800B9CBC(void) {
    BtlpNode *a;
    BtlpNode *b;

    a = func_800C19BC(D_800F6E68, 0);
    a->unk_D2 = 1;
    a->unk_10 += -0x180000;
    a->unk_00 |= 0x404000;
    b = func_800C19BC(D_800F6E68, 0);
    b->unk_4C = a;
    b->unk_10 += -0x180000;
}

void func_800B9D44(void) {
    func_800B9CBC();
}
