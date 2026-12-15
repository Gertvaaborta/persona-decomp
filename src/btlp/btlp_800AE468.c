#include "types.h"
#include "btlp.h"

int func_800AE468(void) {
    int i;

    for (i = 0; i < 5; i++) {
        if (D_800F6E8C[i] != 0) {
            return 0;
        }
    }
    return 1;
}
