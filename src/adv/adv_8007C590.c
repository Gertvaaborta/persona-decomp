#include "types.h"
#include "adv.h"

void func_8007C590(u_short *arg0, u_char arg1) {
    *arg0 = 25;
    while (--arg1 != 0) {
        arg0++;
        if (arg1 == 1) {
            *arg0 = 27;
        } else {
            *arg0 = 26;
        }
    }
}

void func_8007C5E4(u_short *arg0, u_char arg1) {
    *arg0 = 32;
    while (--arg1 != 0) {
        arg0++;
        if (arg1 == 1) {
            *arg0 = 34;
        } else {
            *arg0 = 33;
        }
    }
}
