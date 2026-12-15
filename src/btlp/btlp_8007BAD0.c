#include "types.h"
#include "btlp.h"

void func_8007BAD0(int arg0) {
    u_char value;

    if (arg0 == 0) {
        value = D_800CEA10 & 0xFE;
    } else {
        value = D_800CEA10 | 0x1;
    }
    D_800CEA10 = value;
}
