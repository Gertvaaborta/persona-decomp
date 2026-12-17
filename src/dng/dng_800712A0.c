#include "types.h"
#include "name.h"
#include "dng.h"

void func_800712A0(u_long *arg0, short arg1, short arg2, short arg3) {
    RECT rect;
    u_long packed;

    arg0 += 3;
    rect.x = arg1;
    rect.y = arg2;
    packed = *arg0;
    arg0 += 1;
    if (arg1 < 0) {
        rect.x = packed;
    }
    if (arg2 < 0) {
        rect.y = packed >> 16;
    }
    packed = *arg0;
    arg0 += 1;
    rect.h = packed >> 16;
    rect.w = packed;
    if (arg3 != 0) {
        do {
            func_8002D2E4(&rect, arg0);
            arg0 += 0x85;
            arg3 -= 1;
            rect.y += 1;
        } while (arg3 != 0);
    }
}
