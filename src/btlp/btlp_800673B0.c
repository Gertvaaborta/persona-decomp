#include "types.h"
#include "btlp.h"
#include "ram.h"

void func_800673B0(void) {
    D_8017801E = 0;
    D_80178020 = 0;
    D_800C794C = 4;
}

void func_800673D4(int arg0) {
    D_8017801E |= arg0;
}

void func_800673F4(int arg0) {
    D_8017801E &= ~arg0;
}

void func_80067414(void) {
}

void func_8006741C(int arg0) {
    u_short flags;

    flags = D_8017801E;
    D_80178020 = 0;
    D_80178028 = arg0;
    D_8017801E = (flags & 0xFBEF) | 0xC4;
}

void func_8006744C(int arg0, int arg1, int arg2) {
    /* Fixed non-linked 0x80178010 work RAM, stride 0xEC (see include/ram.h). */
    D_80178010[arg0].unk_00 = arg1;
    D_80178010[arg0].unk_04 = arg2;
}
