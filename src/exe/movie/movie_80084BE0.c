#include "types.h"
#include "movie.h"

/* Volatile keeps the MMIO stores before the branches so the return value fills their delay slots. */
int func_80084BE0(u_long *arg0, int arg1) {
    int i;

    i = arg1 - 1;
    *D_800A7EDC = 0x04000000;
    for (; i != -1; i--) {
        *D_800A7ED8 = *arg0++;
    }
    return 0;
}
