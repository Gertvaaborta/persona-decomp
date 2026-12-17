#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8007A390(void) {
    switch (D_8009BABE) {
    case 0:
        func_8007A400();
        D_800A1114 = 0x20;
        D_8009BABE++;
        break;
    case 1:
        func_8007A4F0();
        break;
    }
}

void func_8007A400(void) {
    func_800943B8(0);
    func_80078A44(D_800EE180, 0, 0x28, 0x40, 0x28);
    func_80078A44(D_800EF580, 0, 0x28, 0x40, 0x28);
    func_80078A44(D_800F0980, 0, 0x28, 0x20, 0x28);
    func_80076D6C();
    func_80078B28(D_800A1128, D_800A1128->unk_00, 0, 4, 0x2E);
    func_80076F30(&D_8009C4C0, 0x2F, 0x380, 0, 0);
    func_8008B90C();
    func_800870F4();
    if (D_800A1114 == 0xFF) {
        func_80087BD4();
    }
}

void func_8007A4F0(void) {
    int value;

    if (func_80078B48(D_800A1128) != 0) {
        func_80089218(0);
        D_800A1114 = 0;
    }
    if (func_800940E8(2) != 0) {
        D_8009BABE = 0;
        D_800A1114 = 0x1F;
        value = D_800A1128->unk_00 + 1;
        D_8009BABC = value;
    } else if (func_80094164(2) != 0 || D_800A10F0 != 0) {
        D_8009BABC = 0xFF;
    }
    func_8008CAA0();
}

void func_8007A59C(void) {
    switch (D_8009BABE) {
    case 0:
        func_8007A670();
        D_8009BABE++;
        break;
    case 1:
        func_8007A6D0();
        break;
    case 2:
        func_8007ADD4();
        break;
    case 3:
        func_8007BA70();
        break;
    case 4:
        func_8007BC48();
        break;
    case 5:
        func_8007C15C();
        break;
    case 6:
        func_8007C7D0();
        break;
    case 7:
        func_8007B430();
        break;
    }
}

void func_8007A670(void) {
    func_80086A74();
    func_800772D4(45, 0, 0, 0, 48, 0, 0, 0);
    func_800880EC(0, 1);
    func_8008A7CC(0, 3);
}
