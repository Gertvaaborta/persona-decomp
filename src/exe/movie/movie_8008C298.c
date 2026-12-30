#include "types.h"
#include "movie.h"

int func_8008C298(int arg0) {
    arg0 &= 0xFFFF;
    if (arg0 >= 3) {
        return 0;
    }
    D_800A9518[arg0 * 8] = 0;
    return 1;
}
