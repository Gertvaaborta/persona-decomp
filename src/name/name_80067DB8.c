#include "types.h"
#include "name.h"

void func_80067DB8(u_long *tim, short x, short y, short count) {
    RECT rect;
    u_long packed;

    tim += 3;
    rect.x = x;
    rect.y = y;
    packed = *tim;
    tim += 1;
    if (x < 0) {
        rect.x = packed;
    }
    if (y < 0) {
        rect.y = packed >> 16;
    }
    packed = *tim;
    tim += 1;
    rect.h = packed >> 16;
    rect.w = packed;
    if (count != 0) {
        do {
            func_8002D2E4(&rect, tim);
            tim += 0x85;
            count -= 1;
            rect.y += 1;
        } while (count != 0);
    }
}
