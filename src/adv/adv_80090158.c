#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80090158(void) {
    u_short *entry;
    int i;
    u_short value;

    /* Fixed non-linked 0x801F267C work RAM (see include/ram.h).
     * i is cleared before the pointer load; a for-init after that load schedules
     * the clear too late and swaps the first two instructions. */
    i = 0;
    entry = D_801F267C;
    for (; i < 383; i++) {
        value = *entry;
        if ((value >> 9) == 0 || (value & 0x1FF) == 0) {
            *entry = 0;
        }
        entry++;
    }
}

u_char func_8009019C(u_char arg0) {
    u_char result;
    u_long state;
    u_int mask;

    mask = D_801F2A88;
    state = D_800DC004;
    result = 0;
    if ((state & mask) != 0) {
        switch (arg0) {
        case 1:
            func_800679B4(0x18, 2, 1);
            break;
        case 2:
            func_800679B4(0x18, 4, 1);
            break;
        }
        result++;
    }
    return result;
}

u_char func_80090218(u_char arg0) {
    u_char result;
    u_long state;
    u_int mask;

    mask = D_801F2A8C;
    state = D_800DC004;
    result = 0;
    if ((state & mask) != 0) {
        switch (arg0) {
        case 1:
            func_800679B4(0x18, 0, 1);
            break;
        case 2:
            func_800679B4(0x18, 5, 1);
            break;
        }
        result++;
    }
    return result;
}

void func_80090294(u_char *arg0, u_char arg1, u_char arg2) {
    while (arg2 != 0) {
        func_80090320(arg0, 0, arg1, 0);
        func_80090320(arg0 + 0x1C, 1, arg1, 0);
        arg0 += 0x50;
        arg2--;
        arg1++;
    }
}
