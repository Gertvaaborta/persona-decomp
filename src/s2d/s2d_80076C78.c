#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80076C78(void) {
    switch (D_800BA1F4[0x1D].unk_00) {
    case 0:
        func_80068BEC(&D_800BA1F4[0x3D], D_801F2AC9, 0, 1, 0x1A);
        break;
    case 1:
        func_80068BEC(&D_800BA1F4[0x3D], D_801F2ACA, 0, 2, 0x1A);
        break;
    case 2:
        func_80068BEC(&D_800BA1F4[0x3D], D_801F2AEB, 0, 1, 0x1A);
        break;
    case 3:
        func_80068BEC(&D_800BA1F4[0x3D], 0, 0, 0, 0);
        break;
    }
}

void func_80076D50(void) {
    int value;

    switch (D_800BA1F4[0x1D].unk_00) {
    case 0:
        value = D_800BA1F4[0x3D].unk_00;
        D_801F2AC9 = value;
        break;
    case 1:
        value = D_800BA1F4[0x3D].unk_00;
        D_801F2ACA = value;
        break;
    case 2:
        value = D_800BA1F4[0x3D].unk_00;
        D_801F2AEB = value;
        break;
    }
}
