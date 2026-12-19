#include "types.h"
#include "ram.h"
#include "slus.h"
#include "btlp.h"

void func_800ACB5C(void) {
    func_800A985C(D_800F6E0C);
}

void func_800ACB84(void) {
    func_800ACBF4(D_800F7D5C);
    D_800F71C8 = func_800A96D4(D_800E2190, D_800D256C);
}

void func_800ACBCC(void) {
    func_800A985C(D_800F71C8);
}

void func_800ACBF4(u_short *arg0) {
    int i;
    u_short bits;
    int id;
    int count;
    int amount;
    u_char value;
    u_short *entry;
    BtlpUnk10Bytes *info;
    u_char *countText;
    BtlpUnkDD748 *rowsA;
    BtlpUnkDD748 *rowsB;
    u_char *rowA;
    u_char *rowB;
    u_char(*table)[0x20];

    rowsA = D_800DD748;
    rowsB = rowsA + 12;
    info = D_800F7E88;
    countText = D_800F7A20[0];
    i = 0;
    for (; i < 12 && arg0 <= D_801F2979; arg0++) {
        bits = *arg0;
        id = bits & 0x1FF;
        amount = bits >> 9;
        if (id != 0 && id < 0x56 && amount != 0 && (D_800448CA[id].flags & 0x80) != 0) {
            D_800F7D44[i] = bits;
            i++;
        }
    }
    while (i < 12) {
        D_800F7D44[i] = 0;
        i++;
    }

    i = 0;
    table = D_800448CC;
    value = 12;
    rowB = &rowsB->unk_0A;
    rowA = &rowsA->unk_0A;
    entry = D_800F7D44;
    do {
        *info = *(BtlpUnk10Bytes *)table[*entry & 0x1FF];
        count = *entry >> 9;
        if (count == 0) {
            *countText = 0xFF;
        } else {
            func_800AE140(countText, count, 2);
        }
        if (i < 10) {
            *rowA = value;
        } else {
            *rowA = 0;
        }
        if (i < 10) {
            *rowB = value;
        } else {
            *rowB = 0;
        }
        entry++;
        i++;
        info++;
        countText += 3;
        rowA += 0xC;
        rowB += 0xC;
    } while (i < 12);
}

u_short *func_800ACDEC(u_short *arg0) {
    int found;
    u_short bits;
    int id;
    int count;

    found = 0;
    while (found < 2) {
        do {
            arg0++;
            bits = *arg0;
            id = bits & 0x1FF;
            count = bits >> 9;
        } while (id == 0 || id >= 0x56 || count == 0 || (D_800448CA[id].flags & 0x80) == 0);
        found++;
    }
    return arg0;
}

u_short *func_800ACE64(u_short *arg0) {
    int found;
    u_short bits;
    int id;
    int count;

    found = 0;
    while (found < 2) {
        do {
            arg0--;
            if ((u_char *)arg0 <= (u_char *)D_801F267C - 1) {
                return NULL;
            }
            bits = *arg0;
            id = bits & 0x1FF;
            count = bits >> 9;
        } while (id == 0 || id >= 0x56 || count == 0 || (D_800448CA[id].flags & 0x80) == 0);
        found++;
    }
    return arg0;
}
