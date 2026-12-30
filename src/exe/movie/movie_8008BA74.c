#include "types.h"
#include "movie.h"

void func_8008BA74(u_long *arg0, int arg1) {
    int i;
    /* Unused 8-byte frame is required to match the emitted prologue. */
    u_char unused[8];

    i = arg1 - 1;
    if (arg1 != 0) {
        do {
            *arg0++ = 0;
            i -= 1;
        } while (i != -1);
    }
}
