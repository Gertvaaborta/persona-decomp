#include "types.h"
#include "slus.h"

int func_80016B00(UintPair arg0, UintPair arg1) {
    if (arg0.hi > arg1.hi) {
        return 1;
    }
    if (arg0.hi < arg1.hi) {
        return -1;
    }
    if (arg0.lo > arg1.lo) {
        return 1;
    }
    return (arg0.lo < arg1.lo) ? -1 : 0;
}
