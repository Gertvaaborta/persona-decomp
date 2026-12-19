#include "types.h"
#include "btlp.h"

BtlpNode *func_800B8E64(void) {
    int i;
    int end;
    int start;
    int count;
    BtlpNode *first;
    BtlpNode *last;
    BtlpNode *obj;

    if (D_800D1F04 < 5) {
        start = 5;
        end = 14;
    } else {
        start = 0;
        end = 5;
    }
    i = start;
    count = 0;
    last = NULL;
    for (; i < end; i++) {
        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 != 0x11 &&
            !(D_8005ED9C[i].unk_00 & 0x4000)) {
            D_8005ED98[i].actor->unk_C6 = 0;
            D_8005ED98[i].actor->unk_C8 = 0x80;
            D_8005ED98[i].actor->unk_CA = 0xFF;
            D_8005ED98[i].actor->unk_CC = 1;
            obj = func_800B91C4(i, count * 2);
            if (last != NULL) {
                last->unk_4C = obj;
                obj->unk_D2 = 0x11;
            } else {
                obj->unk_D2 = 0x10;
                first = obj;
            }
            last = func_800827EC(obj);
            count++;
        }
    }
    return first;
}

void func_800B8FE0(void) {
    func_800C18B4(D_800D1F04, 0, 0x80, 0xFF);
    func_800C1C0C(0);
}

void func_800B9018(void) {
    func_800C18B4(D_800D1F04, 0, 0x80, 0xFF);
    func_800C1C0C(0);
}
