#include "types.h"
#include "casino.h"

void func_8006ACE4(short arg0, short arg1, u_short *arg2) {
    int i;

    for (i = 0; i < arg1; i++) {
        u_short *row;

        /* extra pointer temp; D_800B1750[i + arg0] = arg2[i] hoists the load */
        row = &D_800B1750[i + arg0];
        *row = arg2[i];
    }
}
