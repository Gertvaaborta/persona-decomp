#include "types.h"
#include "movie.h"

void func_80081388(void) {
    if (D_80100310 != 0) {
        func_8008A0CC();
        D_80100310 = 0;
    }
    func_80083154(&D_801004A8.slice, D_801004A8.pixels);
    D_801004A8.slice.x += D_801004A8.slice.w;
    if (D_801004A8.slice.x <
        D_801004A8.rects[D_801004A8.rect_index].x + D_801004A8.rects[D_801004A8.rect_index].w) {
        func_80082F2C(0);
        func_80081964(D_801004A8.pixels, D_801004A8.slice.w * D_801004A8.slice.h / 2);
    } else {
        D_801004A8.frame_ready = 1;
        D_801004A8.rect_index = D_801004A8.rect_index == 0;
        D_801004A8.slice.x = D_801004A8.rects[D_801004A8.rect_index].x;
        D_801004A8.slice.y = D_801004A8.rects[D_801004A8.rect_index].y;
    }
}
