#include "types.h"
#include "ram.h"
#include "dng.h"

int func_80092638(u_char arg0, u_char arg1, u_short arg2, u_short arg3) {
    AdvUnk60 *slot;
    u_short value;
    int result;

    slot = &D_801F1BCC[arg0];
    result = 1;
    switch (arg1) {
    case 0:
        value = slot->unk_20;
        break;
    case 1:
        value = slot->unk_22;
        break;
    case 2:
        value = slot->unk_24;
        break;
    case 3:
        value = slot->unk_26;
        break;
    case 4:
        value = slot->unk_28;
        break;
    case 5:
        value = slot->unk_2A;
        break;
    case 6:
        value = slot->unk_2C;
        break;
    default:
        value = arg3;
        break;
    }
    if ((value & 0x1FF) == (arg2 & 0x1FF)) {
        result = 0;
    }
    return result;
}

void func_800926EC(void) {
    AdvUnk60 *slots;
    int i;

    slots = D_801F1BCC;
    for (i = 0; i <= D_800A1154; i++) {
        func_8009277C(i, slots[D_801F256C[i]].unk_3E - 1);
    }
}
