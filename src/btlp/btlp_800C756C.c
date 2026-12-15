#include "types.h"
#include "slus.h"
#include "btlp.h"

int func_800C756C(int arg0) {
    u_char *base;
    u_char *entry;
    int i;

    /* extra base temp. Direct D_8004F4F0[arg0] schedules *25 before the address load. */
    base = &D_8004F4F0[0][0];
    entry = base + arg0 * 25;
    for (i = 0; i < 25; i++) {
        if (entry[i] != 0xFF) {
            return 0;
        }
    }
    return 1;
}
