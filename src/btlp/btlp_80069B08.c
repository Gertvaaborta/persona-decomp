#include "types.h"
#include "btlp.h"

void func_80069B08(void) {
    int i;
    int j;

    for (i = 0; i < 4; i++) {
        D_800EB5AC[i] = -1;
        for (j = 4; j >= 0; j--) {
            D_800EB5B4[i][j] = -1;
        }
    }
}
