#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_800684E8(int index) {
    u_char loc[4];

    func_80026A34(D_800F6F58 + D_800DC404[index], loc);
    func_80026600(0x15, loc, 0);
}
