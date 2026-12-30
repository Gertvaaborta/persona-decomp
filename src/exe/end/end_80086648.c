#include "types.h"
#include "end.h"

/* D_800ABF38/D_800ABF34 hold the GP1/GP0 register addresses; GP0 reads return 24-bit data. */
int func_80086648(int arg0) {
    *D_800ABF38 = arg0 | 0x10000000;
    return *D_800ABF34 & 0xFFFFFF;
}
