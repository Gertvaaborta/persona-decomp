#include "types.h"
#include "movie.h"

int func_80086124(u_char *arg0, int arg1) {
    int val = arg1 != 0 ? arg0[7] | 1 : arg0[7] & 0xFE;

    arg0[7] = val;
    return val;
}
