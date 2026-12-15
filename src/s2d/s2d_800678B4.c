#include "types.h"
#include "s2d.h"

void func_800678B4(u_short arg0) {
    int i;

    for (i = 0; i < 30; i++) {
        D_800BAB48[arg0 * 30 + i] = 0;
    }
}
