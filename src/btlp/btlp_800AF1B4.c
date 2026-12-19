#include "types.h"
#include "btlp.h"

void func_800AF1B4(BtlActor *arg0) {
    if (arg0->unk_BE != 0) {
        arg0->unk_00 &= 0xBFFFFFFF;
    } else {
        arg0->unk_00 |= 0x40000000;
        arg0->unk_D1 = 0;
        arg0->unk_D4 = 0;
    }
}
