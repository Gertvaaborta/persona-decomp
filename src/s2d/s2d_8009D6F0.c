#include "types.h"
#include "s2d.h"

void func_8009D6F0(int arg0) {
    D_800B7B68 = 0;
    D_800B7B6C = 0;
    D_800B7B70 = 0;
    D_800B2140 = 1;
    D_800B2144 = arg0;
}

void func_8009D724(void) {
    D_800B7B68 = 0x1000;
    D_800B7B6C = 0x1000;
    D_800B7B70 = 0x1000;
    D_800B2140 = 3;
}
