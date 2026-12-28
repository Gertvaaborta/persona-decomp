#include "types.h"
#include "ram.h"
#include "dng.h"

u_char func_8009A6FC(short arg0) {
    u_char *base;
    u_char value;

    base = D_801F2A48;
    value = base[arg0 / 8];
    value &= 1 << (arg0 & 7);
    return value;
}

void func_8009A734(void) {
    int i;

    func_80078A44(D_800EF580, 0, 10, 11, 40);
    for (i = 0; i < 9; i++) {
        func_8007895C(D_8009C7D4, D_800EF580 + 1 + i * 40, 0xD7, 8);
    }
    for (i = 0; i < D_800A196C; i++) {
        func_8008B7BC(D_800EAE4C_U8[i], D_800EF580 + i * 40, 0);
    }
}

short func_8009A800(short arg0) {
    short result;

    result = 0;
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
    }
    return result;
}
