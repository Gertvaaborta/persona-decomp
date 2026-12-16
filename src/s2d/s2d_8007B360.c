#include "types.h"
#include "s2d.h"

void func_8007B360(u_short *arg0, u_char arg1) {
    *arg0 = 0x19;
    arg1--;
    if (arg1 == 0) {
        return;
    }
    do {
        arg0++;
        arg1--;
        *arg0 = 0x1A;
    } while (arg1 != 0);
}
