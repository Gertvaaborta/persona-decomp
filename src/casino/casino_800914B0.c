#include "types.h"
#include "casino.h"

void func_800914B0(void) {
    /* extra pointer. Direct D_800B1D0C += 11 rematerializes the address;
       retail keeps &D_800B1D0C in a0 across the load and the store. */
    u_short *ptr;

    ptr = &D_800B1D0C;
    *ptr += 11;
    D_800B1D0E += 11;
    D_800B1DFC += 11;
    D_800B1DFE += 11;
}
