#include "types.h"
#include "s2d.h"

void func_80077624(short *arg0) {
    int i;
    int value;

    i = 11;
    arg0 += 11;
    value = 0x56;
    do {
        *arg0 = value;
        arg0 -= 1;
        i -= 1;
        value -= 1;
    } while (i >= 0);
}

void func_8007764C(short *arg0) {
    int i;
    int value;

    i = 9;
    arg0 += 9;
    value = 0x56;
    do {
        *arg0 = value;
        arg0 -= 1;
        i -= 1;
        value -= 1;
    } while (i >= 0);
}
