#include "types.h"
#include "s2d.h"

void func_8007B5FC(u_short *arg0, u_char arg1) {
    *arg0 = 0x19;
    while (--arg1 != 0) {
        arg0++;
        if (arg1 == 1) {
            *arg0 = 0x1B;
        } else {
            *arg0 = 0x1A;
        }
    }
}

void func_8007B650(u_short *arg0, u_char arg1) {
    *arg0 = 0x20;
    while (--arg1 != 0) {
        arg0++;
        if (arg1 == 1) {
            *arg0 = 0x22;
        } else {
            *arg0 = 0x21;
        }
    }
}
