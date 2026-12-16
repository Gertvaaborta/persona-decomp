#include "types.h"
#include "btlp.h"

void func_800775C0(int arg0) {
    BtlpBytes4 buf;
    int value;

    buf = D_80065EE0;
    D_800EB888 = 1;
    D_800EB88C = 2;
    value = buf.bytes[arg0];
    D_800EB894 = arg0;
    D_800EB890 = value;
}

void func_8007761C(void) {
    D_800EB888 = 3;
}
