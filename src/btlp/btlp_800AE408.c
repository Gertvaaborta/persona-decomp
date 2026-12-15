#include "types.h"
#include "btlp.h"

int func_800AE408(void) {
    int i;

    for (i = 0; i < 6; i++) {
        if (func_80082828(D_800F6F1C[i], 0) == 0) {
            return 0;
        }
    }
    return 1;
}
