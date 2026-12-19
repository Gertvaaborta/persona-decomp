#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80081F78(void) {
    u_char i;

    for (i = 0; i < 16; i++) {
        func_80081FB8(i);
    }
}

void func_80081FB8(int arg0) {
    u_char index;
    u_char *state;
    u_short *dst;

    index = arg0;
    state = D_801F2AF0 + index * 4;
    dst = D_80110980 + (index >> 1) * 40 + (arg0 & 1) * 14 + 6;
    func_80068B08(dst, 0, 10, 1, 40);
    if (*state == 0xFF) {
        func_80068A20(D_8009E6B4, dst, 0xD7, 9);
    }
}
