#include "types.h"
#include "open.h"

int D_800B4154 = 0;

void func_80089260(void) {
    if (D_8011205C != 0) {
        func_80092B00();
        D_8011205C = 0;
    }
    func_8008BD94(&D_8011573C.slice, D_8011573C.pixels);
    D_8011573C.slice.x += D_8011573C.slice.w;
    if (D_8011573C.slice.x <
        D_8011573C.rects[D_8011573C.rect_index].x + D_8011573C.rects[D_8011573C.rect_index].w) {
        func_8008BB6C(0);
        func_80089D08(D_8011573C.pixels, D_8011573C.slice.w * D_8011573C.slice.h / 2);
    } else {
        D_8011573C.frame_ready = 1;
        D_8011573C.rect_index = D_8011573C.rect_index == 0;
        D_8011573C.slice.x = D_8011573C.rects[D_8011573C.rect_index].x;
        D_8011573C.slice.y = D_8011573C.rects[D_8011573C.rect_index].y;
    }
}

void func_8008940C(OpenMovie *movie) {
    int timeout;
    u_char *frame;

    timeout = 0x800000;
    while ((frame = func_800894F4()) == NULL) {
        if (--timeout == 0) {
            return;
        }
    }
    movie->buffer_index = movie->buffer_index == 0;
    func_8008AAC0(frame, movie->buffers[movie->buffer_index]);
    func_80092920(frame);
    return;
}

u_char *func_800894F4(void) {
    u_char *frame;
    OpenFrameInfo *info;
    int timeout;

    timeout = 0x800000;
    while (func_80092A1C(&frame, &info) != 0) {
        if (--timeout == 0) {
            return NULL;
        }
    }
    if (info->frame_number >= 2085) {
        D_800B4154 = 1;
    }
    return frame;
}

void func_800895A8(OpenMovie *movie) {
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

void func_800896B0(OpenMovie *movie, int x0, int y0, int x1, int y1) {
    movie->buffers[0] = D_800B41FC;
    movie->buffers[1] = D_800DC1FC;
    movie->buffer_index = 0;
    movie->pixels = D_801041FC;
    movie->rect_index = 0;
    movie->frame_ready = 0;
    SET_RECT(&movie->rects[0], x0, y0, 480, 240);
    SET_RECT(&movie->rects[1], x1, y1, 480, 240);
    SET_RECT(&movie->slice, x0, y0, 24, 240);
}

void func_8008983C(u_char *pos) {
    while (func_8008FB58(0x15, pos, 0) == 0) {
    }
    while (func_80092694(0x1C0) == 0) {
    }
}
