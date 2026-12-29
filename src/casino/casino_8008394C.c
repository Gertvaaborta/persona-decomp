#include "types.h"
#include "slus.h"
#include "casino.h"

int func_8008394C(u_char *arg0) {
    if (arg0[0] >= 22 && arg0[1] >= 22) {
        return 2;
    }
    return 1;
}

u_char func_80083980(u_char *arg0) {
    u_char count;
    int i;

    count = 0;
    for (i = 0; i < 2; i++) {
        if ((arg0[i] % 13) == 0) {
            count++;
        }
    }
    return count;
}

u_char func_800839E4(u_char card) {
    card %= 13;
    switch (card) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return card + 1;
    case 10:
    case 11:
    case 12:
        return 10;
    default:
        return 0xFF;
    }
}

int func_80083A44(u_char arg0, u_char arg1, u_char arg2, u_char arg3) {
    if (arg0 == 2) {
        return 0xC;
    }
    if (arg1 == 2) {
        return 0xB;
    }
    if (arg2 > arg3) {
        return 0xB;
    }
    if (arg2 < arg3) {
        return 0xC;
    }
    if (arg2 == arg3) {
        return 0xD;
    }
}

int func_80083A98(u_char arg0) {
    switch (arg0) {
    case 0:
        return 0xB;
    case 10:
    case 11:
    case 12:
    case 23:
    case 24:
    case 25:
    case 36:
    case 37:
    case 38:
    case 49:
    case 50:
    case 51:
        return 0xA;
    case 52:
        return 0xC;
    default:
        return arg0 % 13;
    }
}

void func_80083B10(int arg0, u_char arg1, int arg2, int arg3) {
    CasinoCardSet set;
    u_char groupIndex;
    CasinoGroup *group;
    CasinoGroup *groups;
    CasinoEntry *entry;
    short index;
    int i;

    groupIndex = arg0;
    groups = D_8009FEB8.unk_10;
    group = &groups[groupIndex];
    entry = group->unk_08;
    group->unk_04 = arg3;
    set.unk_00 = D_8009FEB8.unk_00;
    set.unk_04 = 0;
    set.unk_08 = D_8009FEB8.unk_08[(short)arg2];
    set.unk_0C = 0;
    set.unk_10 = group;
    for (i = 0; i < 20; i++) {
        index = set.unk_08[i];
        entry[i].unk_20 = D_8009FEB8.unk_00[index].unk_0C;
        entry[i].unk_22 = D_8009FEB8.unk_00[index].unk_0E;
    }
    func_8006BE80(&set);
}

void func_80083BE4(u_char arg0, int arg1) {
    short *list;
    int index;
    int i;
    u_short value;
    short offset;

    offset = arg1;
    list = D_8009FEB8.unk_0C[arg0];
    for (i = 0; i < 20; i++) {
        index = *list++;
        value = D_8009FEB8.unk_04[index].unk_0A;
        func_8006B130(D_8009FEB8.unk_04[index].unk_00, D_8009FEB8.unk_04[index].unk_02,
                      D_8009FEB8.unk_04[index].unk_04, D_8009FEB8.unk_04[index].unk_06,
                      D_8009FEB8.unk_04[index].unk_08, value, i + offset);
    }
}

void func_80083C98(u_char *arg0, int arg1, int arg2, int arg3) {
    int i;
    short val;

    for (i = 0; i < arg1; i++) {
        arg0[i] = 0xFF;
    }
    for (i = 0; i < arg1; i++) {
        do {
            val = func_8004184C() % arg2;
        } while (func_80083D90(arg0, val, arg1, arg3) == 0);
        arg0[i] = val;
    }
}

int func_80083D90(u_char *arg0, u_char arg1, int arg2, int arg3) {
    int count;
    int i;

    count = 0;
    for (i = 0; i < arg2; i++) {
        if (arg0[i] == arg1) {
            count++;
        }
    }
    return count < arg3;
}

/* Card IDs 0 through 51 form four suits of 13 cards each. */
int func_80083DD8(u_char card) {
    if (card < 13 || (u_char)(card - 26) < 13) {
        return 1;
    }
    if ((u_char)(card - 13) < 13 || (u_char)(card - 39) < 13) {
        return 0;
    }
}
