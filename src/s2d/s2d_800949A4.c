#include "types.h"
#include "s2d.h"

void func_800949A4(int *arg0, int *arg1, int arg2) {
    int i;

    for (i = 0; i < arg2 / 4; i++) {
        *arg0++ = *arg1++;
    }
}
