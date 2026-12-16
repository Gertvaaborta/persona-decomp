#include "types.h"
#include "s2d.h"

void func_80084BE4(u_char *arg0, u_char arg1) {
    for (; arg1 != 0; arg1--) {
        arg0[0] = 0xFF;
        arg0[1] = 0xFF;
        arg0 += 8;
    }
}
