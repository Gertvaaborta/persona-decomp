#include "types.h"
#include "movie.h"

int func_800942D4(u_short arg0, short arg1, short arg2, short arg3) {
    int result;

    if (arg0 >= 0x18) {
        result = -1;
    } else {
        func_80090A3C(arg0, arg1, arg2, arg3);
        result = 0;
    }
    return result;
}
