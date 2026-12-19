#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80083CFC(void) {
    u_char i;

    for (i = 0; i < 8; i++) {
        D_800BD0F0 = &D_800DC10C[i];
        if (D_800DC10C[i].flags & 0x4000) {
            D_800DC10C[i].unk_28 = 0xFFF;
        } else {
            D_800DC10C[i].unk_28 = 0x1000;
        }
    }
}
