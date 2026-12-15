#include "types.h"
#include "adv.h"

void func_8007C2F4(u_short *arg0, u_char arg1) {
    *arg0 = 0x19;
    while (--arg1 != 0) {
        arg0++;
        *arg0 = 0x1A;
    }
}
