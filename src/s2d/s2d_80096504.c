#include "types.h"
#include "s2d.h"

int func_80096504(u_short arg0, u_short arg1) {
    int i;

    /* Key bytes of each 36-byte record, one byte apart. */
    for (i = 0; i < 96; i++) {
        if (D_800B2D9C[i].unk_00 == arg0 && D_800B2D9D[i].unk_00 == arg1) {
            return i;
        }
    }
    return -1;
}
