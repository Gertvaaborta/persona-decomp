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

void func_800AF1F0(BtlRoster *member, u_char *hp, u_char *sp) {
    if (hp != NULL) {
        if (member->unk_00 <= member->unk_04 / 4) {
            hp[9] = 0x22;
        } else if (member->unk_00 == member->unk_04) {
            hp[9] = 0x24;
        } else {
            hp[9] = 0x20;
        }
    }
    if (sp != NULL) {
        if (member->unk_08 <= member->unk_0C / 4) {
            sp[9] = 0x22;
        } else if (member->unk_08 == member->unk_0C) {
            sp[9] = 0x24;
        } else {
            sp[9] = 0x20;
        }
    }
}
