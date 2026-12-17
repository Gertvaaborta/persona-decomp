#include "types.h"
#include "name.h"

void func_80067C74(int x, int y, int w, int h, void *data) {
    RECT rect;

    rect.x = x;
    rect.y = y;
    rect.w = w;
    rect.h = h;
    func_8002D2E4(&rect, data);
    func_8002D0BC(0);
}

void func_80067CB0(u_long *image, int arg1) {
    RECT rect;
    ImageInfo info;

    func_80034C50(image + 1, &info);
    rect.x = info.x;
    rect.y = info.y;
    rect.w = info.w;
    rect.h = info.h;
    func_8002D2E4(&rect, info.pixels);
    if (arg1 == 0) {
        if (((info.flags >> 3) & 1) != 0) {
            rect.x = info.clut_x;
            rect.y = info.clut_y;
            rect.w = info.clut_w;
            rect.h = info.clut_h;
            func_8002D2E4(&rect, info.clut);
        }
    }
}

void func_80067D54(volatile u_long *tim, short x, short y) {
    RECT rect;
    u_long packed;

    /* volatile u_long * keeps the second pointer increment in the load delay slot. */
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
    func_8002D2E4(&rect, tim);
}
