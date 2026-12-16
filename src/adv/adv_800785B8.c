#include "types.h"
#include "adv.h"

void func_800785B8(short *arg0) {
    int i;
    short *p;
    int val;

    i = 11;
    p = arg0 + 11;
    val = 0x56;
    do {
        *p = val;
        p -= 1;
        val -= 1;
    } while (--i >= 0);
}

void func_800785E0(short *arg0) {
    int i;
    short *p;
    int val;

    i = 9;
    p = arg0 + 9;
    val = 0x56;
    do {
        *p = val;
        p -= 1;
        val -= 1;
    } while (--i >= 0);
}
