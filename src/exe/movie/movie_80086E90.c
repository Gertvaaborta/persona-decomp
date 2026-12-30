#include "types.h"
#include "movie.h"

int func_80086E90(int arg0) {
    int prev;

    prev = D_800A7FC8;
    D_800A7FC8 = arg0;
    return prev;
}
