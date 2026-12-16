#include "types.h"
#include "dng.h"

void func_80094568(DngPair8 *arg0, u_char arg1) {
    while (arg1 != 0) {
        arg0->unk_00 = 0xFF;
        arg0->unk_01 = 0xFF;
        arg0++;
        arg1--;
    }
}
