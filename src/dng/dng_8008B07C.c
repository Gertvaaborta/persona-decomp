#include "types.h"
#include "dng.h"

void func_8008B00C(u_short *arg0, u_char arg1) {
    u_char i;

    for (i = 0; i < arg1; i++) {
        if (i == 0) {
            arg0[i] = 0x14;
        } else if (i == arg1 - 1) {
            arg0[i] = 0x16;
        } else {
            arg0[i] = 0x15;
        }
    }
}

void func_8008B07C(u_short *arg0, u_char arg1) {
    *arg0 = 0x19;
    arg1--;
    if (arg1 != 0) {
        do {
            arg0++;
            if (arg1 == 1) {
                *arg0 = 0x1B;
            } else {
                *arg0 = 0x1A;
            }
            arg1--;
        } while (arg1 != 0);
    }
}

void func_8008B0D0(u_short *arg0, u_char arg1) {
    *arg0 = 0x20;
    arg1--;
    if (arg1 != 0) {
        do {
            arg0++;
            if (arg1 == 1) {
                *arg0 = 0x22;
            } else {
                *arg0 = 0x21;
            }
            arg1--;
        } while (arg1 != 0);
    }
}
