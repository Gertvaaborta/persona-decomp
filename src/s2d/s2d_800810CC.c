#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_800810CC(void) {
}

void func_800810D4(short x, short y, short w, short h) {
    RECT rect = {x, y, w, h};

    func_80025650(0);
    func_8002D020(0);
    func_8002D250(&rect, 0, 0, 0);
    func_8002D0BC(0);
    func_80025650(0);
    func_80025650(0);
}
