#include "types.h"
#include "end.h"

void func_8008D484(int *arg0, int arg1) {
    int i;

    i = arg1 - 1;
    while (i != -1) {
        *arg0++ = 0;
        i--;
    }
}
