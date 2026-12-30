#include "types.h"
#include "movie.h"

void func_80085FD0(u_short arg0) {
    D_800A7E04(D_80080520, (arg0 & 0x3F) << 4, arg0 >> 6);
}
