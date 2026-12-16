#include "types.h"
#include "s2d.h"

void func_80068FD4(int index, int arg1, int arg2, int arg3, u_short arg4, u_short arg5) {
    D_800BACE4[index].value = arg1;
    D_800BACF0[index].value = arg2;
    D_800BACF2[index].value = arg3;
    D_800BACEC[index].value = 0;
    D_800BACF4[index].value = arg4;
    D_800BACF6[index].value = arg5;
}
