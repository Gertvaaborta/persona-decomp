#include "types.h"
#include "ram.h"
#include "adv.h"

int func_800AC1E8(int arg0) {
    int result;
    u_short *table;
    short index;

    /* D_801F267C is fixed non-linked high RAM (see include/ram.h). */
    result = 0;
    table = D_801F267C;
    index = func_8008FF24(arg0);
    if (index != -1) {
        result = (u_int)table[index] >> 9;
    }
    return result;
}

int func_800AC24C(int arg0) {
    int result;
    u_short *table;
    short index;

    /* D_800EAE4C is a fixed buffer outside ADV.BIN's linked image. */
    result = 0;
    table = D_800EAE4C;
    index = func_8008FF84(arg0);
    if (index != -1) {
        result = (u_int)table[index] >> 9;
    }
    return result;
}
