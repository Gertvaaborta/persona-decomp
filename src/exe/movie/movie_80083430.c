#include "types.h"
#include "movie.h"

int func_80083430(u_char *arg0) {
    u_char count;

    count = arg0[3];
    D_800A7E00->draw_sync(0);
    return D_800A7E00->unk_14(arg0 + 4, count);
}
