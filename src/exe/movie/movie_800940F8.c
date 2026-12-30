#include "types.h"
#include "movie.h"

int func_800940F8(short arg0, u_short *arg1, u_short *arg2) {
    if ((u_short)arg0 < 0x18) {
        *arg1 = D_800A952C[arg0 * 8];
        *arg2 = D_800A952C[arg0 * 8 + 1];
        return 0;
    }
    return -1;
}
