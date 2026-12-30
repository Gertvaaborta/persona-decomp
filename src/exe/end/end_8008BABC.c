#include "types.h"
#include "end.h"

int func_8008BABC(u_char *arg0) {
    int time;

    if (D_80105A44 != 0) {
        return -1;
    }
    time = func_800890B0(D_801031F4);
    func_80088FAC(time + 1, arg0);
    return D_801031F8;
}
