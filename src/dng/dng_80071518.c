#include "types.h"
#include "dng.h"

void func_80071518(u_short *arg0, u_short arg1) {
    u_int low_mask;
    u_short count;
    u_short i;

    /* extra temp. `count = *arg0` and `count = loaded & 0xFFFF` both
     * compile to `addu` because lhu already zero-extends. Keeping the mask in
     * a local preserves the retail `andi $a2, $v0, 0xFFFF`. */
    low_mask = 0xFFFF;
    arg0 += 2;
    count = *arg0 & low_mask;
    arg0 += 5;
    for (i = 0; i < count; i++) {
        *arg0 = (*arg0 & 0xFFE0) | arg1;
        arg0 += 4;
    }
}
