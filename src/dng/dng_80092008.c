#include "types.h"
#include "dng.h"

u_char func_80092008(void) {
    u_char i;
    int in_range;

    /* extra int reuses the sltiu result; a for-loop `return 0` emits an extra clear. */
    i = 0;
    do {
        if (func_80092060(i) != 0) {
            return i;
        }
        i++;
        in_range = i < 25;
    } while (in_range);
    return in_range;
}
