#include "types.h"
#include "casino.h"

int func_80083A44(u_char arg0, u_char arg1, u_char arg2, u_char arg3) {
    if (arg0 == 2) {
        return 0xC;
    }
    if (arg1 == 2) {
        return 0xB;
    }
    if (arg2 > arg3) {
        return 0xB;
    }
    if (arg2 < arg3) {
        return 0xC;
    }
    if (arg2 == arg3) {
        return 0xD;
    }
}
