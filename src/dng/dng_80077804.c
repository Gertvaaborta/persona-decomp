#include "types.h"
#include "dng.h"

void func_80077804(u_short arg0) {
    int i;
    int base;

    /* `for (i = 0; i < 30; i++) D_800A1808[arg0][i] = 0` strength-reduces
     * to a backward store. Initializing i before the row offset keeps the
     * forward index loop. */
    i = 0;
    base = arg0 * 30;
    for (; i < 30; i++) {
        D_800A1808[base + i] = 0;
    }
}
