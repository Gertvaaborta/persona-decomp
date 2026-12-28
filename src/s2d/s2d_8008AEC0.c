#include "types.h"
#include "ram.h"
#include "s2d.h"

u_char func_8008AD3C(short arg0) {
    u_char *base;
    u_char value;

    base = D_801F2A48;
    value = base[arg0 / 8];
    value &= 1 << (arg0 & 7);
    return value;
}

void func_8008AD74(void) {
    int i;

    func_80068B08(D_8010F580, 0, 10, 11, 40);

    for (i = 0; i < 9; i++) {
        func_80068A20(D_8009F384, &D_8010F580[i * 40 + 1], 0xD7, 8);
    }

    for (i = 0; i < D_800BACA8; i++) {
        func_8007BD48(((u_char *)D_8010AE4C)[i], &D_8010F580[i * 40], 0);
    }
}

short func_8008AE40(short arg0) {
    short value;

    value = 0;
    switch (arg0) {
    case 44:
        value++;
    case 43:
        value++;
    case 42:
        value++;
    case 41:
        value++;
    case 34:
        value++;
    case 33:
        value++;
    case 32:
        value++;
    case 31:
        value++;
    case 24:
        value++;
    case 23:
        value++;
    case 22:
        value++;
    case 21:
        value++;
    case 14:
        value++;
    case 13:
        value++;
    case 12:
        value++;
    case 11:
        value++;
    }
    return value;
}

void func_8008AEC0(void) {
    D_800A6184 = 0;
    func_8009093C();
    func_80090A20();
    D_800A6184 = 1;
}
