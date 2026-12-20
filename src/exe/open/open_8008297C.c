#include "types.h"
#include "open.h"

void func_8008297C(int index) {
    func_80097D2C(D_800B41A0[index], 0, 1);
}

void func_800829E0(u_long *tim, int skip_palette) {
    OpenRect rect;
    OpenTimImage image;

    func_8008F38C(tim + 1, &image);
    rect.x = image.pixels.x;
    rect.y = image.pixels.y;
    rect.w = image.pixels.w;
    rect.h = image.pixels.h;
    func_8008BD94(&rect, image.pixel_data);
    if (skip_palette == 0 && ((image.mode >> 3) & 1)) {
        rect.x = image.palette.x;
        rect.y = image.palette.y;
        rect.w = image.palette.w;
        rect.h = image.palette.h;
        func_8008BD94(&rect, image.palette_data);
    }
}
