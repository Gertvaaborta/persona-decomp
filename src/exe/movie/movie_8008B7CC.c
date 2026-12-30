#include "types.h"
#include "movie.h"

void func_8008B7CC(int *arg0, int arg1) {
    int i;

    for (i = arg1 - 1; i != -1; i--) {
        *arg0 = 0;
        arg0++;
    }
}
