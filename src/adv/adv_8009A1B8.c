#include "types.h"
#include "ram.h"
#include "adv.h"

u_char func_8009A0B4(short arg0) {
    u_char *base;
    u_char value;

    base = D_801F2A48;
    value = base[arg0 / 8];
    value &= 1 << (arg0 & 7);
    return value;
}

void func_8009A0EC(void) {
    int i;

    func_80069310(D_800EF580, 0, 10, 11, 40);
    for (i = 0; i < 9; i++) {
        func_80069228(D_800B3AE8, D_800EF580 + 1 + i * 40, 0xD7, 8);
    }
    for (i = 0; i < D_800BD898; i++) {
        func_8007CE14(D_800EAE4C_U8[i], D_800EF580 + i * 40, 0);
    }
}

short func_8009A1B8(short arg0) {
    int result;

    result = 0;
    /* Each listed case falls through and adds one. */
    switch (arg0) {
    case 44:
        result++;
    case 43:
        result++;
    case 42:
        result++;
    case 41:
        result++;
    case 34:
        result++;
    case 33:
        result++;
    case 32:
        result++;
    case 31:
        result++;
    case 24:
        result++;
    case 23:
        result++;
    case 22:
        result++;
    case 21:
        result++;
    case 14:
        result++;
    case 13:
        result++;
    case 12:
        result++;
    case 11:
        result++;
        break;
    }
    return result;
}
