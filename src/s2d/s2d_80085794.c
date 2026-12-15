#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_80085794(short arg0, u_short *arg1, u_short arg2, short arg3) {
    if (arg0 != 0) {
        func_80068A20(&D_800448CC[arg0 * 32], arg1, arg2, 10);
    } else if (arg3 != 0) {
        func_80068A20(D_800A090C, arg1 + 1, 0xD7, 7);
    }
}
