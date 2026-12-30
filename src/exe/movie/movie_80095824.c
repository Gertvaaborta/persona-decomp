#include "types.h"
#include "movie.h"

int func_80095824(int arg0, int *arg1) {
    int shift;

    if (arg0 > 0) {
        shift = D_800A9B44;
        *arg1 = 0x40001010;
        D_800A9B80 = arg1;
        D_800A9B7C = 0;
        D_800A9B78 = arg0;
        arg1[1] = (0x10000 << shift) - 0x1010;
    } else {
        return 0;
    }
    return arg0;
}
