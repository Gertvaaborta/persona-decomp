#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800836C8(short arg0) {
    u_char *base;
    u_char value;

    base = D_801F2A08;
    value = base[arg0 / 8];
    value |= 1 << (arg0 & 7);
    base[arg0 / 8] = value;
}
