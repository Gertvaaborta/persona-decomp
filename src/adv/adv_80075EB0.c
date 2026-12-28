#include "types.h"
#include "adv.h"

void func_80075EB0(void) {
    switch (D_800B2DD2) {
    case 0:
        func_80075F94();
        D_800B2DD2++;
        break;
    case 1:
        func_80076070();
        break;
    case 2:
        func_800761C4();
        break;
    case 3:
        func_80076AF4();
        break;
    case 4:
        func_80076BFC();
        break;
    case 5:
        func_80076E8C();
        break;
    case 6:
        func_80077220();
        break;
    case 7:
        func_800773F0();
        break;
    case 8:
        func_800774D4();
        break;
    }
}

void func_80075F94(void) {
    func_80077F88();
    func_800678E4(45, 0, 0, 0, 48, 24, 0, 0);
    D_800BD0CC = 64;
    D_800B99A4[0].unk_02 = 40;
    D_800B99A4[0].unk_04 = 64;
    D_800B99A4[1].unk_00 = 8;
    D_800B99A4[1].unk_01 = 12;
    D_800B99A4[1].unk_02 = 40;
    D_800B99A4[1].unk_04 = 64;
    D_800B9A14[1].unk_14 = 0x08000000;
    D_800B99A4[2].unk_00 = 8;
    D_800B99A4[2].unk_01 = 12;
    D_800B99A4[2].unk_02 = 40;
    D_800B99A4[2].unk_04 = 32;
    func_80079600(2, 3);
    func_8007BCE0(2, 16);
}
