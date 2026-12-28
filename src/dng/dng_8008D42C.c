#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

u_char *func_8008D42C(u_char *arg0, int arg1, int arg2) {
    int digits;
    int width;
    int value;

    value = (short)arg1;
    width = arg2 & 0xFF;
    digits = func_8007764C(value, D_800A1B68, width);
    if (digits < width) {
        do {
            *arg0++ = 0;
            arg2--;
        } while (digits < (u_char)arg2);
    }
    if (digits != 0) {
        do {
            *arg0++ = 0x80;
            *arg0++ = D_800A1B68[digits - 1] + 0xC0;
            digits--;
        } while (digits != 0);
    }
    return arg0;
}

int func_8008D4E0(u_char arg0, int arg1, int arg2) {
    int i;
    int sum;

    sum = func_8008D588(0x21);
    if (sum != 0) {
        sum = 0;
        for (i = 0; i < arg0; i++) {
            sum += D_8004C998[i];
        }
    } else {
        sum = 0;
        for (i = 0; i < arg0; i++) {
            sum += D_8004C810[i];
        }
    }
    return sum - arg2;
}

u_char func_8008D588(short arg0) {
    u_char *base;
    u_char value;

    base = D_801F29C8;
    value = base[arg0 / 8];
    value &= 1 << (arg0 & 7);
    return value;
}
