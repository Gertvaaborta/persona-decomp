#include "types.h"
#include "btlp.h"
#include "ram.h"

int func_800676D0(void) {
    return 0;
}

void func_800676D8(void *arg0) {
}

int func_800676E0(int arg0) {
    int value;

    if (D_800C7998[arg0] & 0x200) {
        D_80178010[arg0].unk_44 = 0x1000;
        D_80178010[arg0].unk_48 = 0x1000;
    }
    value = D_80178010[arg0].unk_48;
    value += value / 2;
    D_80178010[arg0].unk_48 = value;
    if (value >= 0x1000) {
        D_80178010[arg0].unk_44 = 0x1000;
        D_80178010[arg0].unk_48 = 0x1000;
        return 0;
    }
    return 1;
}

int func_800677A0(int arg0) {
    if (D_800C7998[arg0] & 0x200) {
        D_80178010[arg0].unk_44 = 2;
        D_80178010[arg0].unk_48 = 0x40;
    }
    D_80178010[arg0].unk_48 -= D_80178010[arg0].unk_48 / 2;
    if (D_80178010[arg0].unk_48 < 0x41) {
        D_80178010[arg0].unk_44 = 0;
        D_80178010[arg0].unk_48 = 0;
        return 0;
    }
    return 1;
}
