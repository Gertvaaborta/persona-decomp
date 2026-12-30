#include "types.h"
#include "movie.h"

void func_80084C30(u_long *arg0) {
    *D_800A7EDC = 0x04000002;
    *D_800A7EE0 = arg0;
    *D_800A7EE4 = 0;
    *D_800A7EE8 = 0x01000401;
}
