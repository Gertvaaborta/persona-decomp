#include "types.h"
#include "btlp.h"

void func_800AEBB8(BtlpNode *arg0) {
    u_short field_72;
    u_char field_D0;

    field_D0 = arg0->unk_D0 | 1;
    arg0->unk_D0 = field_D0;
    field_72 = arg0->unk_72;
    if ((field_72 & 0xFFF) == 0) {
        arg0->unk_D0 = field_D0 & 0xFE;
        arg0->unk_D1 = 0;
        func_800C5D20(D_800F6EA8[0], 10);
    } else {
        u_short field_74;

        field_74 = arg0->unk_74;
        arg0->unk_72 = field_72 + 0x40;
        arg0->unk_74 = field_74 + 0x80;
    }
}
