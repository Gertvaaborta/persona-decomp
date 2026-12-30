#include "types.h"
#include "end.h"

int func_800986E0(int arg0, int arg1) {
    u_short value;

    value = D_800ADB84[arg0];
    if (arg1 == -1) {
        return value;
    }
    return value << D_800ADBA8;
}
