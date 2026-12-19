#include "types.h"
#include "btlp.h"

int func_80082670(BtlpNode *node) {
    if (node == NULL) {
        return 0;
    }
    node->unk_00 = 0;
    node->unk_44->unk_48 = node->unk_48;
    if (node->unk_48 != NULL) {
        node->unk_48->unk_44 = node->unk_44;
    } else {
        D_800F7D0C[node->unk_CF] = node->unk_44;
    }
    return 1;
}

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

BtlUnkB8 *func_80082728(BtlUnkB8 *arg0) {
    UnkBtlp82728 local;
    BtlUnkB8 *obj;

    local.unk_00 = 0;
    local.unk_04 = arg0->unk_64;
    obj = func_80082440(&local, arg0->unk_CF, arg0, arg0->unk_D0, 0, &arg0->unk_08, arg0->unk_CD,
                        arg0->unk_CE);
    obj->unk_68 = arg0->unk_68;
    return obj;
}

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

UnkBtlp827EC *func_800827EC(UnkBtlp827EC *arg0) {
    D_800F7E1C = arg0;
    while (arg0->unk_4C != NULL) {
        D_800F7E1C = arg0;
        arg0 = arg0->unk_4C;
    }
    return arg0;
}

int func_80082828(BtlpNode *arg0, u_char arg1) {
    while (arg0 != NULL) {
        if (arg0->unk_D1 != arg1) {
            return 0;
        }
        arg0 = arg0->unk_4C;
    }
    return 1;
}
