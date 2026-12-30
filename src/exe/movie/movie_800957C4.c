#include "types.h"
#include "movie.h"

int func_800957C4(int arg0, int arg1) {
    u_short value = D_800A9B20[arg0];

    if (arg1 == -1) {
        return value;
    }
    return value << D_800A9B44;
}
