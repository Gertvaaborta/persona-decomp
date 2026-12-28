#include "types.h"
#include "ram.h"
#include "dng.h"

int func_80090844(u_char arg0) {
    int found;
    int i;

    found = 0;
    for (i = 0; i <= D_800A1154; i++) {
        if ((u_char)func_800908C8(i, arg0) != 0) {
            found = 1;
        }
    }
    return found;
}

int func_800908C8(u_char arg0, u_char arg1) {
    u_char index;
    u_char value;

    /* Fixed non-linked 0x801F256C and 0x801F1C15 tables (see include/ram.h). */
    index = D_801F256C[arg0];
    value = D_801F1C15[index * 96];
    return value == arg1;
}

int func_80090904(u_char arg0) {
    int found;
    int i;

    found = 0;
    for (i = 0; i <= D_800A1154; i++) {
        if ((u_char)func_80090988(i, arg0) != 0) {
            found = 1;
        }
    }
    return found;
}

int func_80090988(u_char slot, u_char stat) {
    AdvUnk60 *member;
    int result;

    result = 0;
    member = &D_801F1BCC[D_801F256C[slot]];
    switch (stat) {
    case 0:
        if (member->unk_00 != member->unk_04) {
            result = 1;
        }
        break;
    case 1:
        if (member->unk_08 != member->unk_0C) {
            result = 1;
        }
        break;
    case 2:
        if (member->unk_04 != 999) {
            result = 1;
        }
        break;
    case 3:
        if (member->unk_0C != 999) {
            result = 1;
        }
        break;
    case 4:
        if (member->unk_51[0] != 99) {
            result = 1;
        }
        break;
    case 5:
        if (member->unk_51[1] != 99) {
            result = 1;
        }
        break;
    case 6:
        if (member->unk_51[2] != 99) {
            result = 1;
        }
        break;
    case 7:
        if (member->unk_51[3] != 99) {
            result = 1;
        }
        break;
    case 8:
        if (member->unk_51[4] != 99) {
            result = 1;
        }
        break;
    case 9:
        if (member->unk_00 != 999) {
            result = 1;
        }
        break;
    }
    return result;
}
