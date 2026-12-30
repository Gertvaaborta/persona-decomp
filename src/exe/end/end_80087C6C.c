#include "types.h"
#include "end.h"

u_char func_80087C6C(u_char *arg0, int arg1) {
    u_char code;

    if (arg1 != 0) {
        code = arg0[7] | 0x1;
    } else {
        code = arg0[7] & 0xFE;
    }
    arg0[7] = code;
    return code;
}
