#include "types.h"
#include "btlp.h"

UnkBtlp827EC *func_800827EC(UnkBtlp827EC *arg0) {
    D_800F7E1C = arg0;
    while (arg0->unk_4C != NULL) {
        D_800F7E1C = arg0;
        arg0 = arg0->unk_4C;
    }
    return arg0;
}
