#include "types.h"
#include "btlp.h"

int func_800826C8(BtlpNode *arg0, BtlpNode *arg1) {
    BtlpNode *prev;

    arg1->unk_44->unk_48 = arg1->unk_48;
    if (arg1->unk_48 != NULL) {
        arg1->unk_48->unk_44 = arg1->unk_44;
    } else {
        D_800F7D0C[arg1->unk_CF] = arg1->unk_44;
    }
    prev = arg0->unk_44;
    arg0->unk_44 = arg1;
    prev->unk_48 = arg1;
    arg1->unk_44 = prev;
    arg1->unk_48 = arg0;
    return 1;
}
