#include "types.h"
#include "s2d.h"

void func_80098358(int *arg0, int *arg1, int arg2) {
    int value;

    if (arg2 != 0) {
        do {
            value = *arg1;
            arg1 += 1;
            arg2 -= 1;
            *arg0 = value;
            arg0 += 1;
        } while (arg2 != 0);
    }
}
