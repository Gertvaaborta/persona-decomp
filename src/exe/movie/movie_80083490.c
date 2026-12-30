#include "types.h"
#include "movie.h"

extern char D_8008045C[];
extern u_char D_800A7E0A;

int func_80083490(int arg0) {
    if (D_800A7E0A >= 2) {
        D_800A7E04(D_8008045C, arg0);
    }
    return D_800A7E00->load_image(D_800A7E00->arg, arg0, 0, 0);
}
