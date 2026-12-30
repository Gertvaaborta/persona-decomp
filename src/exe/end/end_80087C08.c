#include "types.h"
#include "end.h"

u_int func_80087C08(u_int *arg0, u_int arg1) {
    u_int result;

    result = (*arg0 & 0xFF000000) | (arg1 & 0xFFFFFF);
    *arg0 = result;
    return result;
}
