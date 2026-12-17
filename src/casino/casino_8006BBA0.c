#include "types.h"
#include "casino.h"

void func_8006B9C8(u_long *arg0, short arg1, short arg2, short arg3, short arg4) {
    RECT rect;
    ImageInfo info;

    func_80034C50(arg0 + 1, &info);
    rect.x = arg1;
    rect.y = arg2;
    rect.w = info.w;
    rect.h = info.h;
    func_8006BA64(info.pixels, &rect);
    rect.x = arg3;
    rect.y = arg4;
    rect.w = info.clut_w;
    rect.h = info.clut_h;
    func_8006BA64(info.clut, &rect);
}

void func_8006BA64(u_long *arg0, RECT *arg1) {
    short i;

    i = D_800AAD80.count;
    D_800AAD80.rects[i].x = arg1->x;
    D_800AAD80.rects[i].y = arg1->y;
    D_800AAD80.rects[i].w = arg1->w;
    D_800AAD80.rects[i].h = arg1->h;
    D_800AAD80.data[i] = arg0;
    D_800AAD80.count++;
}

void func_8006BAEC(void) {
    RECT rect;
    u_long *data;

    while (D_800AAD80.count != 0) {
        rect = D_800AAD80.rects[--D_800AAD80.count];
        data = D_800AAD80.data[D_800AAD80.count];
        D_800A9920 = data;
        func_8002D2E4(&rect, data);
    }
}

void func_8006BBA0(CasinoGroup *arg0, short arg1, short arg2, u_char arg3) {
    int i;

    for (i = 0; i < arg2; i++) {
        arg0->unk_08[i + arg1].unk_22 = arg3;
    }
}
