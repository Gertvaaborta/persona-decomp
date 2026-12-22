#include "types.h"
#include "atlus.h"

void func_80081574(AtlusMovie *movie) {
    int timeout;

    timeout = 0x800000;
    while (movie->frame_ready == 0) {
        if (--timeout == 0) {
            movie->frame_ready = 1;
            movie->rect_index = movie->rect_index == 0;
            movie->slice.x = movie->rects[movie->rect_index].x;
            movie->slice.y = movie->rects[movie->rect_index].y;
        }
    }
    movie->frame_ready = 0;
}

#define SET_RECT(rect, left, top, width, height) \
    ((rect)->x = (left), (rect)->y = (top), (rect)->w = (width), (rect)->h = (height))

void func_8008167C(AtlusMovie *movie, int x0, int y0, int x1, int y1) {
    movie->buffers[0] = D_800A9EE0;
    movie->buffers[1] = D_800D1EE0;
    movie->buffer_index = 0;
    movie->pixels = D_800F9EE0;
    movie->rect_index = 0;
    movie->frame_ready = 0;
    SET_RECT(&movie->rects[0], x0, y0, 480, 240);
    SET_RECT(&movie->rects[1], x1, y1, 480, 240);
    SET_RECT(&movie->slice, x0, y0, 24, 240);
}

void func_80081808(u_char *pos) {
    while (func_80087248(0x15, pos, 0) == 0) {
    }
    while (func_80089D84(0x1C0) == 0) {
    }
}
