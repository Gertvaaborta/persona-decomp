#include "types.h"
#include "movie.h"

int func_80081E8C(char *arg0, int arg1, int arg2, int arg3) {
    int *va = &arg1;
    char **a0 = &arg0;
    char **a2 = &arg2;
    char **a3 = &arg3;

    /* Spill all O32 register arguments into the save area that
       func_80081EC8 walks as a varargs list. */
    return func_80081EC8(1, arg0, va);
}
