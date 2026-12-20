#include "types.h"
#include "movie.h"

u_char D_800A9E80;
int D_800A9E7C;

u_char *func_8008153C(void) {
    u_char *frame;
    u_int *info;
    int i;

    i = 0x800000;
    while (func_80089FE8(&frame, &info) != 0) {
        if (--i == 0) {
            return NULL;
        }
    }
    if (info[2] >= D_80096A64[D_800A9E80] - 3) {
        D_800A9E7C = 1;
    }
    return frame;
}

void func_800815B8(MovieUnk *arg0) {
    int i;

    i = 0x800000;
    while (arg0->frame_ready == 0) {
        if (--i == 0) {
            arg0->frame_ready = 1;
            arg0->rect_index = arg0->rect_index == 0;
            arg0->slice.x = arg0->rects[arg0->rect_index].x;
            arg0->slice.y = arg0->rects[arg0->rect_index].y;
        }
    }
    arg0->frame_ready = 0;
}

void func_80081630(MovieUnk *arg0, int arg1, int arg2, int arg3, int arg4) {
    arg0->buffers[0] = D_800A9EA0;
    arg0->buffers[1] = D_800D1EA0;
    arg0->pixels = D_800F9EA0;
    arg0->buffer_index = 0;
    arg0->rect_index = 0;
    arg0->frame_ready = 0;
    arg0->rects[0].x = arg1;
    arg0->rects[0].y = arg2;
    arg0->rects[0].w = 0x1E0;
    arg0->rects[0].h = 0xF0;
    arg0->rects[1].x = arg3;
    arg0->rects[1].w = 0x1E0;
    arg0->rects[1].h = 0xF0;
    arg0->slice.x = arg1;
    arg0->slice.y = arg2;
    arg0->slice.w = 0x18;
    arg0->slice.h = 0xF0;
    arg0->rects[1].y = arg4;
}

void func_800816A4(u_char *arg0) {
    while (func_80087124(0x15, arg0, 0) == 0) {
    }
    while (func_80089C60(0x1C0) == 0) {
    }
}

void func_800816F0(short arg0, char *arg1, short arg2) {
    short i;
    short nibble;

    for (i = 0; i < arg2; i++) {
        nibble = arg0 % 16;
        arg0 = arg0 / 16;
        if (nibble < 10) {
            *arg1 = nibble + 0x30;
        } else {
            *arg1 = nibble + 0x37;
        }
        arg1 = arg1 - 1;
    }
}

void func_80081764(void) {
}
