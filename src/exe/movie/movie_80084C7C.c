#include "types.h"
#include "movie.h"

int func_80084C7C(int arg0) {
    *D_800A7EDC = arg0 | 0x10000000;
    return *D_800A7ED8 & 0xFFFFFF;
}
