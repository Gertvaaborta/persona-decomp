#include "types.h"
#include "movie.h"

const char *func_80086E1C(u_char arg0) {
    if (arg0 >= 7) {
        return D_800805F0;
    }
    return D_800A806C[arg0];
}
