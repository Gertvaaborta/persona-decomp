#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80076210(void) {
    RECT rect;

    rect.x = 0x140;
    rect.y = 0x18;
    rect.w = 0x3C;
    rect.h = 0x30;
    func_8002D250(&rect, 0, 0, 0);
    func_80076504(D_80130000 + D_800A1B88[3], D_800A1BE8, 0, 0, 0x2D);
}
