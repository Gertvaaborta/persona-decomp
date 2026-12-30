#include "types.h"
#include "movie.h"

u_char func_80082554(int arg0) {
    u_char c = arg0;

    if (D_80096D3D[c] & 2) {
        c = arg0 - 0x20;
    }
    return c;
}
