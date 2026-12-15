#include "types.h"
#include "s2d.h"

/* Six interleaved pairs. The second short of each pair is addressed at D_800A652E. */
int func_8009117C(void) {
    int i;

    for (i = 0; i < 6; i++) {
        if (D_800A652C[0][0] != D_800A652C[i][0]) {
            return 1;
        }
        if (D_800A652C[0][1] != D_800A652E[i][0]) {
            return 1;
        }
    }
    return 0;
}
