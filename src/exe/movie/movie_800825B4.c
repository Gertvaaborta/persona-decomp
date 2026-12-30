#include "types.h"
#include "movie.h"

u_char *func_800825B4(u_char *arg0, int arg1, int arg2) {
    int i;

    if (arg0 == NULL) {
        return NULL;
    }
    if (arg2 <= 0) {
        return NULL;
    }
    for (i = arg2 - 1; i >= 0; i--) {
        if (*arg0++ == (u_char)arg1) {
            return arg0 - 1;
        }
    }
    return NULL;
}
