#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8008A9DC(void) {
    u_char i;
    u_char mod;

    for (i = 0; i < 4; i++) {
        mod = (D_800A1128->unk_00 + i + 1) % 5;
        D_800DD000[i].unk_1B = (mod % 4) << 4;
        D_800DD000[i].unk_1C = (mod / 4) << 4;
    }
}

void func_8008AA78(u_char start, u_char count) {
    u_char i;
    int value;

    for (i = 0; i < count; i++) {
        value = start + i + 1;
        D_800DD000[i].unk_1B = ((value % 5) % 4) << 4;
        D_800DD000[i].unk_1C = ((value % 5) / 4) << 4;
    }
}
