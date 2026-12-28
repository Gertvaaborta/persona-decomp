#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

u_char func_80090704(int arg0, short arg1) {
    int result;

    result = 0;
    switch (arg1) {
    case 0x5F:
    case 0x60:
    case 0x61:
        result = func_80090988(arg0, 0);
        break;
    case 0x67:
        result = func_800908C8(arg0, 0xD);
        break;
    case 0x6A:
        result = func_800908C8(arg0, 0x10);
        break;
    }
    return result;
}

int func_80090790(short arg0) {
    int result;

    result = 0;
    switch (arg0) {
    case 0x5F:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
        result = func_80090904(0);
        break;
    case 0x67:
        result = func_80090844(0xD);
        break;
    case 0x6A:
        result = func_80090844(0x10);
        break;
    case 0x6F:
        if (D_801F2B30 != 0 && D_801F29A0[8] == 0) {
            result += 1;
        }
        break;
    case 0x73:
        if (D_801F29A0[9] == 0) {
            result += 1;
        }
        break;
    }
    return result & 0xFF;
}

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

void func_80090A6C(void) {
}

void func_80090A74(short x, short y, short w, short h) {
    RECT rect = {x, y, w, h};

    func_80025650(0);
    func_8002D020(0);
    func_8002D250(&rect, 0, 0, 0);
    func_8002D0BC(0);
    func_80025650(0);
    func_80025650(0);
}
