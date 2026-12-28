#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

int func_80088DE0(short arg0, short arg1, short arg2, short arg3) {
    int sum;
    int mask;
    int index;

    sum = D_8004EC5C[arg0] + arg1;
    mask = 0x80 >> (arg2 & 7);
    index = sum * 72 + arg3 * 3 + arg2 / 8;
    return D_801F2B38[index] & mask;
}

void func_80088E58(short arg0, short arg1, short arg2, short arg3) {
    int mask;
    int sum;
    int index;

    /* Fixed non-linked 0x801F2B38 bit table (see include/ram.h). */
    sum = arg0 + arg1;
    mask = 0x80 >> (arg2 & 7);
    index = sum * 72 + arg3 * 3 + arg2 / 8;
    D_801F2B38[index] |= mask;
}
