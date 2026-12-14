#include "types.h"
#include "name.h"

int func_800665B0(void) {
    int i;

    for (i = 0; i < 8; i++) {
        if (D_800683D4[i] != 0) {
            break;
        }
    }
    return i != 8;
}
