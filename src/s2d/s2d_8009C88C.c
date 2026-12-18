#include "types.h"
#include "s2d.h"

void func_8009C824(int arg0, int arg1) {
    int *ptr;

    ptr = D_800B7B34;
    switch (arg0) {
    case 0:
        ptr[0] = arg1;
        break;
    case 1:
        ptr[1] = arg1;
        break;
    case 2:
        ptr[3] = arg1;
        break;
    case 3:
        ptr[4] = arg1;
        break;
    case 4:
        ptr[6] = arg1;
        break;
    case 5:
        ptr[5] = arg1;
        break;
    case 6:
        ptr[2] = arg1;
        break;
    }
}

void func_8009C88C(void) {
    D_800ABB0E = 1;
}
