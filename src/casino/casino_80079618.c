#include "types.h"
#include "casino.h"

void func_80079618(void) {
    if ((D_800B21B0 != 0) && ((u_int)D_800B21B0 < 100)) {
        func_8006E668(&D_800A9C66, 0x13A418, D_800B1248);
    } else if (((u_int)D_800B21B0 >= 100) && ((u_int)D_800B21B0 < 1000)) {
        func_8006E668(&D_800A9C66, 0x13A338, D_800B1248);
    } else if (((u_int)D_800B21B0 >= 1000) && ((u_int)D_800B21B0 <= 999999)) {
        func_8006E668(&D_800A9C66, 0x13A208, D_800B1248);
    } else if ((u_int)D_800B21B0 > 999999) {
        func_8006E668(&D_800A9C66, 0x139FB8, D_800B1248);
    }
}

/* Retail keeps the same payout ranges as func_80079618 and shares the final call. */
void func_800796F4(void) {
    if ((D_800B21B0 != 0) && ((u_int)D_800B21B0 < 100)) {
        func_8006E740((u_short *)&D_800A9C66);
    } else if (((u_int)D_800B21B0 >= 100) && ((u_int)D_800B21B0 < 1000)) {
        func_8006E740((u_short *)&D_800A9C66);
    } else if (((u_int)D_800B21B0 >= 1000) && ((u_int)D_800B21B0 <= 999999)) {
        func_8006E740((u_short *)&D_800A9C66);
    } else if ((u_int)D_800B21B0 > 999999) {
        func_8006E740((u_short *)&D_800A9C66);
    }
}
