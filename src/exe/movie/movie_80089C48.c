#include "types.h"
#include "movie.h"

MovieCallback func_80089C48(MovieCallback arg0) {
    MovieCallback previous = D_800A82DC;

    D_800A82DC = arg0;
    return previous;
}
