#include "types.h"
#include "ram.h"
#include "movie.h"

void func_800859F0(short arg0, short arg1, int arg2, u_char arg3, short arg4) {
    D_80100424 = arg0;
    D_80100426 = arg1;
    D_801003D8 = 0;
    D_801003DA = arg3;
    D_801003DB = 0;
    D_801003DC = 0;
    D_80100430 = arg2 & 1;
    D_8010C624 = arg2 & 4;
    D_80100431 = arg4;
    func_80085A68(arg0, arg1);
}
