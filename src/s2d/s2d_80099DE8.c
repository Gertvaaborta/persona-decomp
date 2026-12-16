#include "types.h"
#include "s2d.h"

int func_80099DE8(u_char *arg0) {
    int len;

    len = 0;
    while (*arg0 != 0xFF) {
        arg0++;
        len++;
    }
    return len;
}
