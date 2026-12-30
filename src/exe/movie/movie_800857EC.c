#include "types.h"
#include "movie.h"

char *func_800857EC(char *arg0, char *arg1, int arg2) {
    char *dst;

    if (arg0 == NULL) {
        return NULL;
    }
    dst = arg0;
    while (arg2 > 0) {
        *arg0 = *arg1;
        arg0++;
        arg1++;
        arg2--;
    }
    return dst;
}
