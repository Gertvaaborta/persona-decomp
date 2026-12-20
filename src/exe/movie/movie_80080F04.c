#include "types.h"
#include "ram.h"
#include "movie.h"

u_char D_800A9E81;
u_char D_800A9E82;
int D_800A9E94;
u_char D_800A9E9C[4];

int func_80080F04(void) {
    MovieCdFile file;
    MovieRect screen;
    char path[] = "\\STR0\\MV00.STR;1";
    int index;

    func_80082E90(0);
    func_80087124(9, NULL, 0);
    func_8008BD70();
    func_8008BC58();
    if (D_801F2AC8 != 0) {
        func_8008EEF8();
    } else {
        func_8008EEE4();
    }
    func_8008BAC8(0, 0, 1);
    func_8008BB5C(0, 0x7FFF, 0x7FFF);
    screen.x = 0;
    screen.y = 0;
    screen.w = 0x3FF;
    screen.h = 0x1FF;
    D_800A9E80 = D_801F15C2_U8;
    D_800A9E81 = D_800A9E80;
    func_800830C0(&screen, 0, 0, 0);
    func_8008177C(0);
    func_800819E8(func_80081388);
    func_80086BBC(D_80100504, 20);
    func_80089E64(1, 1, -1, 0, 0);
    func_80081630(&D_801004A8, 0, 0, 0, 240);
    func_80085820(320, 240, 4, 0, 1);
    func_80086940(D_801004A8.rects[0].x, D_801004A8.rects[0].y, D_801004A8.rects[1].x,
                  D_801004A8.rects[1].y);
    func_80082E90(1);
    D_801004A8.buffer_index = 0;
    D_801004A8.rect_index = 0;
    D_801004A8.frame_ready = 0;

    do {
        func_800816F0(D_800A9E80, &path[9], 2);
        func_800816F0(D_800A9E80 >> 4, &path[4], 1);
        while (func_80088BC8(&file, path) == NULL) {
        }
        D_800A9E94 = 0;
        D_800A9E7C = 0;
        D_800A9E9C[0] = file.pos[0];
        D_800A9E9C[1] = file.pos[1];
        D_800A9E9C[2] = file.pos[2];
        func_800816A4(D_800A9E9C);
        func_800814B4(&D_801004A8);
        do {
            func_800818E8((u_long *)D_801004A8.buffers[D_801004A8.buffer_index], 1);
            func_80081964(D_801004A8.pixels, D_801004A8.slice.w * D_801004A8.slice.h / 2);
            func_800814B4(&D_801004A8);
            D_800A9E94++;
            func_800815B8(&D_801004A8);
            func_8008AC7C(1);
            func_8008AD0C(0);
            func_80082A90(1);
            func_80086880();
        } while (D_800A9E94 < D_80096A64[D_800A9E80] - 3 && D_800A9E7C != 1);
    } while (D_800A9E82 != 0);

    if (D_800A9E82 == 0) {
        if (D_800A9E80 >= 12) {
            index = D_800A9E80 - 12;
            D_801F15C4 = D_80096AB4[index].mode;
            D_801F5350_U16 = D_80096AB4[index].scene;
            D_801F5352 = D_80096AB4[index].unk_06;
            D_801F5353 = D_80096AB4[index].unk_07;
            D_801F5354 = D_80096AB4[index].unk_08;
            D_801F5355 = D_80096AB4[index].unk_09;
            if (D_800A9E80 == 12) {
                if (D_801F29D2 & 8) {
                    D_801F5350_U16 = 0xA0;
                    D_801F5355 = 1;
                }
            } else if (D_800A9E80 == 37 && (D_801F29F5 & 2)) {
                D_801F5350_U16 = 0xD8;
                D_801F5355 = 0;
            }
        } else {
            D_801F15C4 = 3;
            D_801F5350_U16 = 0x10A;
            D_801F5355 = 2;
        }
        return 0;
    }
    return 1;
}
