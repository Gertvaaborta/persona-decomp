#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80084720(void) {
    u_short *entry;
    u_short value;
    int i;

    /* Fixed non-linked 0x801F267C shared RAM table (see include/ram.h). */
    for (i = 0, entry = D_801F267C; i < 383; i++, entry++) {
        value = *entry;
        if ((value >> 9) == 0 || (value & 0x1FF) == 0) {
            *entry = 0;
        }
    }
}

int func_80084764(u_char arg0) {
    u_char result;
    u_long state;
    u_int mask;

    mask = D_801F2A88;
    state = D_800FC004;
    result = 0;
    if ((state & mask) != 0) {
        switch (arg0) {
        case 1:
            func_800674A4(0x18, 2, 1);
            break;
        case 2:
            func_800674A4(0x18, 4, 1);
            break;
        }
        result++;
    }
    return result;
}

int func_800847E0(u_char arg0) {
    u_char result;
    u_long state;
    u_int mask;

    mask = D_801F2A8C;
    state = D_800FC004;
    result = 0;
    if ((state & mask) != 0) {
        switch (arg0) {
        case 1:
            func_800674A4(0x18, 0, 1);
            break;
        case 2:
            func_800674A4(0x18, 5, 1);
            break;
        }
        result++;
    }
    return result;
}

void func_8008485C(u_short *dst, u_char row, u_char count) {
    while (count != 0) {
        func_800848E8(dst, 0, row, 0);
        func_800848E8(dst + 14, 1, row, 0);
        dst += 40;
        count--;
        row++;
    }
}

void func_800848E8(u_short *dst, short col, short row, u_char flag) {
    u_short *entry;
    int color;
    int row_index;
    u_short digits;

    entry = D_8010AE4C;
    func_80068B08(dst, 0, 12, 1, 40);
    /* Keep the row address separate from the byte offset for the retail addu order. */
    row_index = row;
    entry = (u_short *)(col * 2 + (int)(entry + row_index * 2));
    if ((*entry & 0x1FF) && (*entry >> 9)) {
        color = flag * 0xD7;
        func_80085794(*entry & 0x1FF, dst, color, 0);
        digits = func_800676FC(*entry >> 9, D_800BAEAC, 2);
        func_80068AC8(D_800BAEAC, (short *)dst + 11, (u_short)(color + 0xC0), digits);
    }
}
