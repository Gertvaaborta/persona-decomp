#include "types.h"
#include "ram.h"
#include "adv.h"

int func_800A3CA8(short arg0) {
    int i;

    for (i = 0; i < 40; i++) {
        if (D_800BB96C[i] == arg0) {
            return 1;
        }
    }
    return 0;
}

int func_800A3CE4(int arg0, short index) {
    int phase;
    int type;
    int col;
    int row;

    phase = D_800BB994[D_801F2B30 & 0xF];
    type = D_80041C44[index * 0x38 + 0x27];
    col = D_800BB9A7[type][phase];
    row = D_800BB9A4[phase];
    return D_800BBA5C[row * 7 + col];
}
