#include "types.h"
#include "s2d.h"

void func_80068A80(u_char *arg0, u_short *arg1, int arg2, int arg3, u_short arg4) {
    u_int byte;

    while ((u_short)arg3 != 0) {
        byte = *arg0;
        if (byte == 0xFF) {
            return;
        }
        *arg1 = arg2 + byte;
        arg0++;
        arg1 += arg4;
        arg3--;
    }
}
