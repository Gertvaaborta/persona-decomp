#include "types.h"
#include "btlp.h"

void func_800BA2F0(void) {
    func_800C19BC(D_800F6E68, 0);
}

void func_800BA318(void) {
    func_800B9CBC();
}

void func_800BA338(void) {
    func_800C1C0C(0);
}

void func_800BA358(void) {
    func_800C1C0C(0);
}

void func_800BA378(void) {
    func_800B9DF8();
}

void func_800BA398(void) {
    func_800C1C0C(0);
}

void func_800BA3B8(void) {
    func_800C19BC(D_800F6E68, 0);
}

void func_800BA3E0(void) {
    func_800C19BC(D_800F6E68, 0);
}

BtlpNode *func_800BA408(void) {
    int pos[3];
    BtlpNode *node;
    u_short *flags;

    if (D_800D1F04 < 5) {
        pos[0] = 0;
        pos[1] = -0x640000;
        pos[2] = 0;
    } else {
        pos[0] = 0;
        pos[1] = 0x640000;
        pos[2] = 0;
    }
    D_800D272C.unk_04 = D_800F83B0[0];
    node = func_80082440(&D_800D272C, 2, NULL, 5, 0, pos, 29, 14);
    node->unk_D2 = 16;
    node->unk_BE = 60;
    node->unk_00 |= 3;
    /* Keep the address in a pointer so the flag update uses the retail register order. */
    flags = &D_800F732E;
    *flags = (*flags & ~0x60) | 0x40;
    return node;
}
