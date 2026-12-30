#include "types.h"
#include "movie.h"

u_int func_800860C0(u_int *arg0, int arg1) {
    u_int result = (*arg0 & 0xFF000000) | (arg1 & 0xFFFFFF);

    *arg0 = result;
    return result;
}
