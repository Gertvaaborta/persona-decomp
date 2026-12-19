#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80086700(void) {
    switch (D_800A1128[0x1D].unk_00) {
    case 0:
        func_80078B28(&D_800A1128[0x3D], D_801F2AC9, 0, 1, 0x1A);
        break;
    case 1:
        func_80078B28(&D_800A1128[0x3D], D_801F2ACA, 0, 2, 0x1A);
        break;
    case 2:
        func_80078B28(&D_800A1128[0x3D], D_801F2AEB, 0, 1, 0x1A);
        break;
    case 3:
        func_80078B28(&D_800A1128[0x3D], 0, 0, 0, 0);
        break;
    }
}

void func_800867D8(void) {
    int value;

    switch (D_800A1128[0x1D].unk_00) {
    case 0:
        value = D_800A1128[0x3D].unk_00;
        D_801F2AC9 = value;
        break;
    case 1:
        value = D_800A1128[0x3D].unk_00;
        D_801F2ACA = value;
        break;
    case 2:
        value = D_800A1128[0x3D].unk_00;
        D_801F2AEB = value;
        break;
    }
}

void func_8008685C(void) {
    int i;

    func_800943B8(0x11);
    func_80078A44(D_800EE180, 0, 0x28, 0x40, 0x28);
    func_80078A44(D_800EF580, 0, 0x28, 0x40, 0x28);
    func_8008AB20(D_800EE180 + 3, 0x1A, 0xD, 0x28);
    func_8008ADE0(D_800EE180 + 0x56, 6);
    func_8008ADE0(D_800EE180 + 0x5D, 6);
    func_8008ADE0(D_800EE180 + 0x64, 6);
    for (i = 0; i < 7; i++) {
        func_8008ADE0(D_800EE180 + (i + 4) * 0x28 + 5, 10);
        func_8008ADE0(D_800EE180 + (i + 4) * 0x28 + 0x11, 10);
    }
    func_80076D6C();
    func_80076F30(&D_8009C040, 0x3C, 0x300, 0x18, 0x18);
    func_80076F30(&D_8009C668, 0x2D, 0x2FF, 0, 0x10);
    func_800772D4(0x2D, 0, 0, 0, 0x30, 0x24, 0, 0);
    func_80076F30(&D_8009B4B8, 1, 0x42, 0, 0);
    func_8007705C(1, 0x42, D_800A1128[0x1F].unk_00 * 0x38 + 0x60, 0x24);
    func_80077224(1, 1);
}

void func_80086A28(u_char arg0) {
    /* Fixed shorts at 0x800EB680 / 0x800EB684, outside DNG.BIN (see include/ram.h). */
    switch (arg0) {
    case 0:
        DNG_800EB680 = 5;
        DNG_800EB684 = 10;
        break;
    case 1:
        DNG_800EB680 = 8;
        DNG_800EB684 = 2;
        break;
    }
}
