#include "types.h"
#include "s2d.h"

void func_80098968(short x, short y, short w, short h, void *data) {
    RECT rect;

    rect.x = x;
    rect.y = y;
    rect.w = w;
    rect.h = h;
    func_8002D348(&rect, data);
}

void func_8009899C(short x, short y, short w, short h, void *data) {
    RECT rect;

    rect.x = x;
    rect.y = y;
    rect.w = w;
    rect.h = h;
    func_8002D2E4(&rect, data);
}

void func_800989D0(short x, short y, short w, short h, int dst_x, int dst_y) {
    RECT rect;

    rect.x = x;
    rect.y = y;
    rect.w = w;
    rect.h = h;
    func_8002D3AC(&rect, dst_x, dst_y);
}
