#include "types.h"
#include "dng.h"

void func_80084A60(void) {
    switch (D_8009BABE) {
    case 0:
        func_80084B44();
        D_8009BABE++;
        break;
    case 1:
        func_80084C20();
        break;
    case 2:
        func_80084D6C();
        break;
    case 3:
        func_80085670();
        break;
    case 4:
        func_80085760();
        break;
    case 5:
        func_800859E0();
        break;
    case 6:
        func_80085D4C();
        break;
    case 7:
        func_80085F08();
        break;
    case 8:
        func_80085FDC();
        break;
    }
}

void func_80084B44(void) {
    func_80086A74();
    func_800772D4(45, 0, 0, 0, 48, 24, 0, 0);
    D_800A10FC = 64;
    D_8009CE54[0].unk_02 = 40;
    D_8009CE54[0].unk_04 = 64;
    D_8009CE54[1].unk_00 = 8;
    D_8009CE54[1].unk_01 = 12;
    D_8009CE54[1].unk_02 = 40;
    D_8009CE54[1].unk_04 = 64;
    D_8009CEC4[1].unk_14 = 0x08000000;
    D_8009CE54[2].unk_00 = 8;
    D_8009CE54[2].unk_01 = 12;
    D_8009CE54[2].unk_02 = 40;
    D_8009CE54[2].unk_04 = 32;
    func_800880EC(2, 3);
    func_8008A7CC(2, 16);
}
