#include "types.h"
#include "movie.h"

int func_80092D3C(short arg0, short arg1, char arg2) {
    if (func_8008F034(arg0, arg1) != 0) {
        return -1;
    }
    D_80100464[16 * arg1 + 1] = arg2;
    return D_80100464[16 * arg1 + 1];
}
