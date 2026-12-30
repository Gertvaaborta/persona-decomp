#include "types.h"
#include "movie.h"

int func_80092E78(short arg0, short arg1) {
    if (func_8008F034(arg0, arg1) != 0) {
        return -1;
    }
    return D_80100464[16 * arg1 + 4];
}
