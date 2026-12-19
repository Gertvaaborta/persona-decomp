#include "types.h"
#include "dng.h"

void func_80078F10(int index, int arg1, int arg2, int arg3, u_short arg4, u_short arg5) {
    D_800A1994[index].command = (int *)arg1;
    D_800A1994[index].x = arg2;
    D_800A1994[index].y = arg3;
    D_800A1994[index].delay = 0;
    D_800A1994[index].w = arg4;
    D_800A1994[index].h = arg5;
}

void func_80078F74(void) {
    RECT rect;
    int *command;
    int i;

    for (i = 0; i < 16; i++) {
        if (D_800A1994[i].command == (int *)-1) {
            continue;
        }
        if (D_800A1994[i].delay == 0) {
        restart:
            command = D_800A1994[i].command;
            if (*command == -3) {
                D_800A1994[i].command = command + 1;
                D_800A1994[i].command = (int *)command[1];
                goto restart;
            }
            if (*command == -1) {
                D_800A1994[i].command = (int *)-1;
            } else {
                D_800A1994[i].delay = command[1];
                D_800A1994[i].data = (void *)command[0];
                rect.x = D_800A1994[i].x;
                rect.y = D_800A1994[i].y;
                rect.w = D_800A1994[i].w;
                rect.h = D_800A1994[i].h;
                func_80079104(&rect, D_800A1994[i].data);
                D_800A1994[i].command = command + 2;
            }
        }
        D_800A1994[i].delay--;
    }
}

void func_80079104(RECT *rect, void *data) {
    int index;

    index = D_800A1498;
    D_800A14EC[index].data = data;
    D_800A14EC[index].rect.x = rect->x;
    D_800A14EC[index].rect.y = rect->y;
    D_800A14EC[index].rect.w = rect->w;
    D_800A14EC[index].rect.h = rect->h;
    D_800A1498 = index + 1;
}

void func_8007917C(void) {
    while (D_800A1498 != 0) {
        D_800A1498--;
        func_8002D2E4(&D_800A14EC[D_800A1498].rect, D_800A14EC[D_800A1498].data);
        func_8002D0BC(0);
    }
}
