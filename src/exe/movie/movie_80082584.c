#include "types.h"
#include "movie.h"

u_char func_80082584(int arg0) {
    u_char result;

    result = arg0;
    if (D_80096D3D[result] & 1) {
        result = arg0 + 0x20;
    }
    return result;
}
