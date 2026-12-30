#include "types.h"
#include "slus.h"
#include "btlp.h"

/* Store the current pad state as two 16-bit words and derive newly pressed bits. */
void func_8008F490(void) {
    u_int value;
    u_short prev0;
    u_short prev1;
    u_int high;
    u_int mask;

    value = func_80025600(0);
    prev0 = D_800F85C0;
    prev1 = D_800F85C4;
    high = value >> 16;
    D_800F85C0 = value;
    D_800F85C4 = high;
    mask = ~prev0;
    D_800F85C8 = value & mask;
    mask = ~prev1;
    D_800F85CC = high & mask;
}
