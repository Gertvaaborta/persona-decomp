#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800999C0(int arg0) {
    int i;

    D_800A97B4 = 0;
    for (i = 0; i < 8; i++) {
        if (D_800A9794[i] == arg0) {
            D_800A97B4 = 1;
            return;
        }
    }
}

void func_80099A10(void) {
    int value;

    /* D_801F537C and D_801F15D4 are fixed non-linked work RAM (see include/ram.h). */
    if (D_800A97B4 == 1) {
        func_8001BCB4(*D_801F537C, 0, func_800159AC);
    }
    value = D_800A97B4;
    *D_801F15D4 = value;
}
