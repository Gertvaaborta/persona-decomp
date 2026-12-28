#include "types.h"
#include "slus.h"
#include "dng.h"

void func_80090A6C(void) {
}

void func_80090A74(short x, short y, short w, short h) {
    RECT rect = {x, y, w, h};

    func_80025650(0);
    func_8002D020(0);
    func_8002D250(&rect, 0, 0, 0);
    func_8002D0BC(0);
    func_80025650(0);
    func_80025650(0);
}
