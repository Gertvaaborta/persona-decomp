#include "types.h"
#include "movie.h"

u_char func_800860FC(u_char *arg0, int arg1) {
    u_char value;

    if (arg1 != 0) {
        value = arg0[7] | 0x2;
    } else {
        value = arg0[7] & 0xFD;
    }
    arg0[7] = value;
    return value;
}
