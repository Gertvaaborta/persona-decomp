#include "types.h"
#include "ram.h"
#include "adv.h"

int func_80096070(u_char arg0) {
    int found;
    int i;

    found = 0;
    for (i = 0; i <= D_800BD130; i++) {
        if ((u_char)func_800960F4(i, arg0) != 0) {
            found = 1;
        }
    }
    return found;
}

int func_800960F4(u_char arg0, u_char arg1) {
    int idx;

    /* Fixed non-linked 0x801F256C and 0x801F1BCC work RAM (see include/ram.h). */
    idx = D_801F256C[arg0];
    return D_801F1BCC[idx].unk_49 == arg1;
}

int func_80096130(u_char arg0) {
    int found;
    int i;

    found = 0;
    for (i = 0; i <= D_800BD130; i++) {
        if ((u_char)func_800961B4(i, arg0) != 0) {
            found = 1;
        }
    }
    return found;
}

int func_800961B4(u_char slot, u_char stat) {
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
