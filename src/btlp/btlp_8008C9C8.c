#include "types.h"
#include "btlp.h"

void func_8008C9C8(UnkBtlp *arg0) {
    void (*fn)(UnkBtlp *);

    fn = D_800CF3EC[arg0->unk_D1];
    if (fn != 0 && (arg0->unk_00 & 8) == 0) {
        fn(arg0);
    } else {
        arg0->unk_D4 = 0;
    }
}

void func_8008CA2C(UnkBtlp *arg0) {
    void (*fn)(UnkBtlp *);

    fn = D_800CF43C[arg0->unk_D1];
    if (fn != 0 && (arg0->unk_00 & 8) == 0) {
        fn(arg0);
    } else {
        arg0->unk_D4 = 0;
    }
}
