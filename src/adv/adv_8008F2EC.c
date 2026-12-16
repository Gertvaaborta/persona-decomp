#include "types.h"
#include "adv.h"

void func_8008F2EC(u_char *arg0, u_char arg1) {
    /* Byte step of (arg1 * 2 - 2); a u_short index folds -2 into the store offset. */
    *(u_short *)arg0 = 0x3A0;
    arg0 += arg1 * 2 - 2;
    *(u_short *)arg0 = 0x3A0;
}
