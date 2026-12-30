#include "types.h"
#include "movie.h"

void func_8008AA3C(u_int *arg0, u_int *arg1, u_int arg2, int arg3) {
    u_int i;

    for (i = 0; i < arg2; i++) {
        *arg0++ = *arg1++;
    }
}
