#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8007BEF0(void) {
    u_char i;
    int value;
    u_char cell;

    for (i = 0; i < 4; i++) {
        value = D_800BD100->unk_00;
        value += i;
        value += 1;
        value %= 5;
        cell = value;
        D_800DD000[i].unk_1B = (cell % 4) << 4;
        D_800DD000[i].unk_1C = (cell / 4) << 4;
    }
}

void func_8007BF8C(u_char start, u_char count) {
    u_char i;
    int value;

    for (i = 0; i < count; i++) {
        value = start + i + 1;
        D_800DD000[i].unk_1B = ((value % 5) % 4) << 4;
        D_800DD000[i].unk_1C = ((value % 5) / 4) << 4;
    }
}
