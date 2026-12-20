#include "types.h"
#include "atlus.h"

void func_8008122C(void) {
    if (D_800FF950 != 0) {
        func_8008A1F0();
        D_800FF950 = 0;
    }
    func_80083278(&D_800FFAE8.slice, D_800FFAE8.pixels);
    D_800FFAE8.slice.x += D_800FFAE8.slice.w;
    if (D_800FFAE8.slice.x <
        D_800FFAE8.rects[D_800FFAE8.rect_index].x + D_800FFAE8.rects[D_800FFAE8.rect_index].w) {
        func_80083050(0);
        func_80081A88(D_800FFAE8.pixels, D_800FFAE8.slice.w * D_800FFAE8.slice.h / 2);
    } else {
        D_800FFAE8.frame_ready = 1;
        D_800FFAE8.rect_index = D_800FFAE8.rect_index == 0;
        D_800FFAE8.slice.x = D_800FFAE8.rects[D_800FFAE8.rect_index].x;
        D_800FFAE8.slice.y = D_800FFAE8.rects[D_800FFAE8.rect_index].y;
    }
}

void func_800813D8(AtlusMovie *movie) {
    int timeout;
    u_char *frame;

    timeout = 0x800000;
    while ((frame = func_800814C0()) == NULL) {
        if (--timeout == 0) {
            return;
        }
    }
    movie->buffer_index = movie->buffer_index == 0;
    func_80082850(frame, movie->buffers[movie->buffer_index]);
    func_8008A010(frame);
    return;
}
