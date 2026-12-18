#include "types.h"
#include "name.h"
#include "dng.h"

u_long *func_80071168(u_long *arg0) {
    arg0 += 1;
    func_8003404C(arg0);
    return arg0 + 2;
}

void func_80071198(u_long *image, int arg1) {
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
