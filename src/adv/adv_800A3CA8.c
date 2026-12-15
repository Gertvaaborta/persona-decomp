#include "types.h"
#include "adv.h"

int func_800A3CA8(short arg0) {
    int i;

    for (i = 0; i < 40; i++) {
        if (D_800BB96C[i] == arg0) {
            return 1;
        }
    }
    return 0;
}
