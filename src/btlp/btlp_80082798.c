#include "types.h"
#include "btlp.h"

int func_80082798(BtlUnkB8 *arg0, BtlUnk8 *arg1) {
    BtlUnkB8 *obj;

    obj = arg0;
    if (arg1 != NULL) {
        obj->unk_64 = arg1;
        while ((arg1->unk_04 & 0xFF00) != 0) {
            arg1++;
        }
        obj->unk_68 = arg1->unk_00;
        obj->unk_B6 = 0;
        obj->unk_00 = (obj->unk_00 | 0x10000000) & 0xDFFFFFFF;
    }
    return 1;
}
