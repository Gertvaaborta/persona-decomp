#include "types.h"
#include "end.h"

void func_8008C6F4(u_long *arg0, u_long *arg1, u_int arg2) {
    u_int i;

    for (i = 0; i < arg2; i++) {
        *arg0++ = *arg1++;
    }
}
