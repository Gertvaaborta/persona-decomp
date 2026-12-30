#include "types.h"
#include "movie.h"

int func_80081E8C(char *arg0, int arg1, int arg2, int arg3) {
    int *va = &arg1;

    /* Spill all O32 register arguments into the save area that
       func_80081EC8 walks as a varargs list. */
    (void)&arg0;
    (void)&arg2;
    (void)&arg3;
    return func_80081EC8(1, arg0, va);
}
