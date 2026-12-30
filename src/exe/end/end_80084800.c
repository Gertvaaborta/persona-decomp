#include "types.h"
#include "end.h"

int func_80084800(int arg0) {
    int prev;

    if (D_800ABE66 >= 2) {
        D_800ABE60(D_800803D8, arg0);
    }
    prev = D_800ABE70;
    D_800ABE70 = arg0;
    return prev;
}
