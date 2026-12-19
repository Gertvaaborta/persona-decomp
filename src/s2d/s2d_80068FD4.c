#include "types.h"
#include "s2d.h"

void func_80068FD4(int index, int arg1, int arg2, int arg3, u_short arg4, u_short arg5) {
    D_800BACE4[index].command = (int *)arg1;
    D_800BACE4[index].x = arg2;
    D_800BACE4[index].y = arg3;
    D_800BACE4[index].delay = 0;
    D_800BACE4[index].w = arg4;
    D_800BACE4[index].h = arg5;
}

void func_80069038(void) {
    RECT rect;
    int *command;
    int i;

    for (i = 0; i < 16; i++) {
        if (D_800BACE4[i].command == (int *)-1) {
            continue;
        }
        if (D_800BACE4[i].delay == 0) {
        restart:
            command = D_800BACE4[i].command;
            if (*command == -3) {
                D_800BACE4[i].command = command + 1;
                D_800BACE4[i].command = (int *)command[1];
                goto restart;
            }
            if (*command == -1) {
                D_800BACE4[i].command = (int *)-1;
            } else {
                D_800BACE4[i].delay = command[1];
                D_800BACE4[i].data = (void *)command[0];
                rect.x = D_800BACE4[i].x;
                rect.y = D_800BACE4[i].y;
                rect.w = D_800BACE4[i].w;
                rect.h = D_800BACE4[i].h;
                func_800691C8(&rect, D_800BACE4[i].data);
                D_800BACE4[i].command = command + 2;
            }
        }
        D_800BACE4[i].delay--;
    }
}
