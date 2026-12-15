#include "types.h"
#include "casino.h"

void func_8006AD38(short arg0, short arg1, int arg2) {
    int i;

    for (i = 0; i < arg1; i++) {
        D_800B1754[i + arg0] = arg2;
    }
}
