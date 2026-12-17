#include "types.h"
#include "casino.h"

void func_800685B4(void) {
}

void func_800685BC(void) {
}

void func_800685C4(void) {
}

void func_800685CC(void) {
}

void func_800685D4(u_char *arg0) {
    u_char digit;

    digit = arg0[3]++;
    if (digit == 60) {
        arg0[3] = 0;
        digit = arg0[2]++;
        if (digit == 60) {
            arg0[2] = 0;
            digit = arg0[1]++;
            if (digit == 60) {
                arg0[1] = 0;
                arg0[0]++;
            }
        }
    }
    if (arg0[1] == 59 && arg0[0] == 99) {
        D_800B5C78 = 0;
        arg0[3] = 59;
        arg0[2] = 59;
        arg0[1] = 59;
        arg0[0] = 99;
    }
}
