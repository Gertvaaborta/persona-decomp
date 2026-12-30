#include "types.h"
#include "movie.h"

u_char func_80084BA4(u_int arg0) {
    *D_800A7EDC = arg0;
    D_800FCBE4[arg0 >> 24] = arg0;
    return arg0 >> 24;
}
