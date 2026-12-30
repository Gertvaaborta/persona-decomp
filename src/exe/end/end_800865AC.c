#include "types.h"
#include "end.h"

int func_800865AC(u_long *arg0, int arg1) {
    int i;

    *D_800ABF38 = 0x4000000;
    for (i = arg1 - 1; i != -1; i--) {
        *D_800ABF34 = *arg0++;
    }
    return 0;
}
