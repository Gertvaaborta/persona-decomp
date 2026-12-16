#include "types.h"
#include "s2d.h"

void func_8009029C(short arg0, short arg1, int arg2) {
    int src0;
    int src1;

    /* int temps keep lw of D_800B2710 and D_800B2714. Assigning those
     * ints straight into the short globals narrows the loads to lhu. */
    src0 = D_800B2710;
    src1 = D_800B2714;
    D_800B4B28 = arg0;
    D_800B4B2A = arg1;
    D_800A64A4 = 0;
    D_800B4B2C = arg2;
    D_800B4B24 = src0;
    D_800B4B26 = src1;
}
