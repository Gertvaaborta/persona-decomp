#include "types.h"
#include "end.h"

int func_80086F00(void) {
    int timeout;

    timeout = func_8008C9C4(-1) + 240;
    D_800ABF7C = timeout;
    D_800ABF80 = 0;
    return timeout;
}
