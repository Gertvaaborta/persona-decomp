#include "types.h"
#include "btlp.h"

void func_800C06A4(void) {
    func_800C0428();
}

void func_800C06C4(void) {
    func_800C0560();
}

void func_800C06E4(void) {
    func_800C0428();
}

void func_800C0704(void) {
    func_800C0560();
}

void func_800C0724(void) {
    func_800C0428();
}

void func_800C0744(void) {
    func_800C0560();
}

void func_800C0764(void) {
    func_800C0428();
}

void func_800C0784(void) {
    func_800C0560();
}

void func_800C07A4(void) {
    func_800C0428();
}

void func_800C07C4(void) {
    func_800C0560();
}

void func_800C07E4(void) {
    /* one pointer register. A direct D_800F732E store reloads the address. */
    u_short *flags;

    flags = &D_800F732E;
    *flags = (*flags & 0xFF9F) | 0x40;
    func_800C0428();
}

void func_800C081C(void) {
    u_short *flags;

    /* Local pointer makes CC1PSX materialize &D_800F732E with lui/addiu and put sh
     * in the jal delay slot. Direct D_800F732E = (D_800F732E & ~0x60) | 0x40 reloads via $at. */
    flags = &D_800F732E;
    *flags = (*flags & ~0x60) | 0x40;
    func_800C0560();
}

void func_800C0854(void) {
    func_800C0428();
}

void func_800C0874(void) {
    func_800C0560();
}
