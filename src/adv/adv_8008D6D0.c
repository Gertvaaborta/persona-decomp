#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8008D61C(u_char arg0, u_char arg1, u_char arg2) {
    RamUnk44 *record;
    u_char i;

    for (i = arg0; arg1 >= i; i++) {
        record = &D_800DC10C[i];
        if (i == arg2) {
            func_8006780C(i, 0x80);
            record->unk_18 = 2;
        } else {
            func_8006780C(i, 0x40);
            record->unk_18 = 0;
        }
    }
}

void func_8008D6D0(void) {
}

void func_8008D6D8(u_char arg0) {
    /* Retail reserves a 0x70-byte work area despite having no stack accesses. */
    u_char unused[0x70];

    D_801F2A88 = D_800BA010[arg0][0];
    D_801F2A8C = D_800BA010[arg0][1];
    D_801F2A90 = D_800BA010[arg0][2];
    D_801F2A94 = D_800BA010[arg0][3];
    D_801F2A98 = D_800BA010[arg0][4];
    D_801F2A9C = D_800BA010[arg0][5];
    D_801F2AA0 = D_800BA010[arg0][6];
    D_801F2AA4 = D_800BA010[arg0][7];
    D_801F2AA8 = D_800BA010[arg0][8];
    D_801F2AAC = D_800BA010[arg0][9];
    D_801F2AB0 = D_800BA010[arg0][10];
    D_801F2AB4 = D_800BA010[arg0][11];
    D_801F2AB8 = D_800BA010[arg0][12];
    D_801F2ABC = D_800BA010[arg0][13];
    D_801F2AC0 = D_800BA010[arg0][14];
}
