#include "types.h"
#include "end.h"

void func_8008FAEC(short arg0, u_int arg1, u_short *arg2) {
    arg2[5] = arg0 & 0x8000;
    arg2[6] = arg1 & 0x8000;
    arg2[8] = arg1 & 0x4000;
    arg2[7] = arg1 & 0x20;
    arg2[0] = ((u_short)arg0 >> 8) & 0x7F;
    arg2[1] = ((u_short)arg0 >> 4) & 0xF;
    arg2[2] = arg0 & 0xF;
    arg2[3] = (arg1 >> 6) & 0x7F;
    arg2[4] = arg1 & 0x1F;
}
