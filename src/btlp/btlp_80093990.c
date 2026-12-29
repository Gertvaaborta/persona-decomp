#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_800937FC(u_long *base, int index) {
    u_long first;
    u_long second;
    u_long third;

    func_80093664(base, D_800F6EC4 + D_800DC428[index], D_800DC428[index + 1] - D_800DC428[index]);
    first = base[0];
    second = base[1];
    third = base[2];
    D_800F7ACC[index].unk_04 = (void *)(first + (u_long)base);
    D_800F7ACC[index].unk_00 = (void *)(second + (u_long)base);
    D_800F7ACC[index].unk_08 = (void *)(third + (u_long)base);
    D_800F7ACC[index].unk_0C = 2;
}

void func_800938AC(int arg0) {
    BtlUnk10 slot;
    int index;

    index = arg0 + 0x100;
    func_80093664(&D_801A1200, D_800F6F18 + D_800DC1D0[index],
                  D_800DC1D0[index + 1] - D_800DC1D0[index]);
    slot.unk_04 = D_801A1200;
    slot.unk_00 = D_801A1204;
    slot.unk_08 = D_801A1208;
    slot.unk_0C = 1;
    func_80082E5C(&slot, 4, 0);
}

void func_8009393C(int arg0) {
    int index;
    /* Retail keeps a 16-byte stack slot with no accesses to it. */
    u_char unused[16];

    /* 0x801A1200 is fixed work RAM above BTLP .data; see include/ram.h. */
    index = arg0 + 0x100;
    func_800936E0(&D_801A1200, D_800F6F18 + D_800DC1D0[index],
                  D_800DC1D0[index + 1] - D_800DC1D0[index]);
}

void func_80093990(void) {
    BtlUnk10 slot;

    /* D_801A1200/04/08 are fixed work RAM above BTLP .data; see include/ram.h. */
    slot.unk_04 = D_801A1200;
    slot.unk_00 = D_801A1204;
    slot.unk_08 = D_801A1208;
    slot.unk_0C = 1;
    func_80082E5C(&slot, 4, 0);
}

void func_800939E4(void) {
    while (func_8001EF18(0) == 0) {
        func_80081CFC();
    }
}

void func_80093A20(int arg0) {
    /* Retail keeps a 16-byte stack slot with no accesses to it. */
    u_char unused[16];

    /* 0x80152400 is fixed work RAM above BTLP .data; see include/ram.h. */
    func_80093664(&D_80152400, D_800F6ECC + D_800DBEAC[arg0],
                  D_800DBEAC[arg0 + 1] - D_800DBEAC[arg0]);
    func_80093AEC();
}

void func_80093A78(int wait, int index) {
    int start;
    int size;

    start = D_800F6ECC + D_800DBEAC[index];
    size = D_800DBEAC[index + 1] - D_800DBEAC[index];
    if (wait) {
        func_80093664(&D_80152400, start, size);
        D_800F6CEC = 1;
    } else {
        func_800936E0(&D_80152400, start, size);
    }
}
