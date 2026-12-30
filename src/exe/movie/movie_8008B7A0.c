#include "types.h"
#include "movie.h"

int func_8008B7A0(int arg0, int arg1) {
    int *base;
    int *ptr;
    int prev;

    base = D_800A9478;
    ptr = base + arg0;
    prev = *ptr;
    if (arg1 != prev) {
        *ptr = arg1;
    }
    return prev;
}
