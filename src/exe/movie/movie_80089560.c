#include "types.h"
#include "movie.h"

void func_80089560(u_char *arg0, u_char *arg1, int arg2) {
    int i;

    for (i = arg2 - 1; i != -1; i -= 1) {
        *arg0 = *arg1;
        arg0 += 1;
        arg1 += 1;
    }
}
