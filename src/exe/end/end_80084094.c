#include "types.h"
#include "end.h"

int func_80084094(u_char *arg0) {
    int len;

    len = 0;
    if (arg0 == NULL) {
        return 0;
    }
    while (*arg0++ != 0) {
        len++;
    }
    return len;
}
