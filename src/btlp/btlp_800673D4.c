#include "types.h"
#include "btlp.h"

void func_800673D4(int arg0) {
    D_8017801E |= arg0;
}

void func_800673F4(int arg0) {
    D_8017801E &= ~arg0;
}

void func_80067414(void) {
}

void func_8006741C(int arg0) {
    u_short flags;

    flags = D_8017801E;
    D_80178020 = 0;
    D_80178028 = arg0;
    D_8017801E = (flags & 0xFBEF) | 0xC4;
}
