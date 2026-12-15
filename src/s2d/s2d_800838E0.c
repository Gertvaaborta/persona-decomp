#include "types.h"
#include "s2d.h"

void func_800838E0(u_char *arg0, u_char arg1) {
    int offset;

    offset = arg1 * 2 - 2;
    *(short *)arg0 = 0x3A0;
    *(short *)(arg0 + offset) = 0x3A0;
}
