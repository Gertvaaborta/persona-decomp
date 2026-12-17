#include "types.h"
#include "movie.h"

u_short func_800818DC(u_short *arg0) {
    return *arg0;
}

void func_800818E8(u_long *arg0, int arg1) {
    if (arg1 & 1) {
        *arg0 &= 0xF7FFFFFF;
    } else {
        *arg0 |= 0x08000000;
    }
    if (arg1 & 2) {
        *arg0 |= 0x02000000;
    } else {
        *arg0 &= 0xFDFFFFFF;
    }
    func_80081B08(arg0, *(u_short *)arg0);
}
