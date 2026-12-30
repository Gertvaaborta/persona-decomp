#include "types.h"
#include "end.h"

int func_8009706C(u_short arg0, short arg1, short arg2) {
    short index;
    int offset;

    if (arg0 < 24) {
        index = arg0;
        offset = 8 * index;
        D_80103204[offset + 1] = arg2;
        D_80103384[index] |= 3;
        D_80103204[offset] = arg1;
        return 0;
    }
    return -1;
}
