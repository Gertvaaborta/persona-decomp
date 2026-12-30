#include "types.h"
#include "movie.h"

int func_80089594(u_char *arg0, u_char *arg1) {
    int c0;

    if (arg0 == NULL || arg1 == NULL) {
        if (arg0 == arg1) {
            return 0;
        }
        if (arg0 == NULL) {
            return -1;
        }
        return 1;
    }
    while ((c0 = *arg0) == *arg1++) {
        if (c0 == 0) {
            return 0;
        }
        arg0++;
    }
    return *arg0 - arg1[-1];
}
