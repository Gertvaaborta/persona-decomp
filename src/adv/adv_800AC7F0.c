#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800AC6E4(short arg0) {
    u_short bits;
    int id;
    int count;

    func_80069310(D_800F0980 + 9 * 40 + 17, 0, 9, 1, 0x28);
    func_80069310(D_800F0980 + 11 * 40 + 17, 0, 9, 1, 0x28);
    bits = D_800EAE4C[arg0];
    id = bits & 0x1FF;
    count = bits >> 9;
    if (id != 0 && count != 0) {
        func_800692D0(D_800BDA78, D_800F0980 + 11 * 40 + 24, 0xC0,
                      func_80067C64(D_800448C4[id].unk_00, D_800BDA78, 9));
    }
    func_800692D0(D_800BDA78, D_800F0980 + 13 * 40 + 24, 0xC0,
                  func_80067C64(D_801F2674, D_800BDA78, 9));
    D_800F0980[11 * 40 + 15] = 0xD0;
}

void func_800AC7F0(void) {
    func_800673B4(3);
    func_800673B4(8);
    func_800673B4(9);
    func_800673B4(10);
    func_800673B4(11);
    func_800673B4(12);
    func_800673B4(13);
}
