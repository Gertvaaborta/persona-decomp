#include "types.h"
#include "movie.h"

int func_80082E34(int arg0) {
    int prev;

    if (D_800A7E0A >= 2) {
        D_800A7E04(D_80080394, arg0);
    }
    prev = D_800A7E14;
    D_800A7E14 = arg0;
    return prev;
}
