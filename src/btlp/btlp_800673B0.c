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

int func_80067480(int arg0) {
    u_short flags;
    int i;
    int value;

    flags = D_8017801E;
    if ((flags & 0x400) == 0) {
        D_8017801E = 0;
        for (i = 0; i < 15; i++) {
            value = D_800C7954[i];
            if (value == -1) {
                if (i == 0) {
                    func_80067D18(D_800C7848, 0x300, 0x1E8, 0x10, 8);
                    D_800C794C = 1;
                    D_800C794E = 15;
                }
                D_800C7954[i] = arg0;
                D_800C7954[i + 1] = value;
                break;
            }
        }
        D_800F71D0 = 0;
        return 0;
    }

    D_80178020 = 0;
    D_8017801E = (flags & 0xFBEF) | 0xE4;
    D_80178028 = arg0;
    return 1;
}
