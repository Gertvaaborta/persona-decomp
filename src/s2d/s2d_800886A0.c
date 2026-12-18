#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800886A0(short arg0, short arg1) {
    u_char *base;
    int index;

    base = D_801DD000;
    index = arg0 + base[4 + *(int *)base];
    func_80088708(base + ((int *)base)[2 + index], base + ((int *)base)[1], arg1);
}
