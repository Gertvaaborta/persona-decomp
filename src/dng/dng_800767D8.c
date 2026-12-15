#include "types.h"
#include "dng.h"

void func_800767D8(u_int arg0) {
    D_800A10E0 = arg0 & 0x1F;
    D_800A10E4 = D_8009AF58[(arg0 >> 5) & 7];
}
