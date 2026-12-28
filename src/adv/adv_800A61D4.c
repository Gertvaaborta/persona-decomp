#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_800A61D4(void) {
    RamUnk1DAC *entries;
    int i;
    u_char id;

    entries = D_801F1DAC;
    func_80069310(D_800EF580 + 1, 0, 10, 16, 0x28);
    for (i = 0; i < 16; i++) {
        id = D_801F2574[i];
        if (id != 0xFF) {
            func_8007CD80(entries[id].unk_18, D_800EF580 + 1 + i * 0x28, 0);
        } else {
            func_80069228(D_800B3AE8, D_800EF580 + 2 + i * 0x28, 0xD7, 8);
        }
    }
}

void func_800A629C(short arg0) {
    RamUnk1DAC *entries;
    int i;
    u_char id;
    int slot;

    entries = D_801F1DAC;
    slot = D_801F256C[arg0];
    func_80069310(D_800EF580 + 1, 0, 10, 16, 0x28);
    for (i = 0; i < 16; i++) {
        id = D_801F2574[i];
        if (id != 0xFF) {
            func_8007CD80(entries[id].unk_18, D_800EF580 + 1 + i * 0x28,
                          func_800A63A4(slot, entries[id].unk_18) == 0 ? 0xD7 : 0);
        } else {
            func_80069228(D_800B3AE8, D_800EF580 + 2 + i * 0x28, 0xD7, 8);
        }
    }
}

short func_800A63A4(int slot, int id) {
    AdvUnk60 *party;
    int member;
    u_int mask;

    party = &D_801F1BCC[(short)slot];
    member = party->unk_3E;
    mask = (u_int)D_8004B6B4[(short)id].unk_1C >> ((member - 1) * 2);
    if ((mask & 0x3) != 0 && D_8004B6B4[(short)id].unk_12[1] <= party->unk_56) {
        return 1;
    }
    return 0;
}

void func_800A6430(void) {
    switch (D_800BD8A0) {
    case 0:
        func_800A6480();
        break;
    case 1:
        func_800A68DC();
        break;
    }
}
