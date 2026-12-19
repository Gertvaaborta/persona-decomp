#include "types.h"
#include "casino.h"

void func_80085134(void) {
}

void func_8008513C(void) {
    u_char *value;

    if (D_800AAC78 == 0) {
        if (D_800A9E68 < 5) {
            D_800B0FD2 = D_800A9E68;
        } else {
            D_800B0FD2 = D_800A9E68 * 2 - 4;
        }
        func_800887A0(D_800B0FB7, D_800B0FB7 - 0x3F, D_800B0FB7 - 0x15);
        func_80088B88(D_800B0FB7, D_800A9E68);
        func_800891F4(D_800B0FB7);
        value = &D_800A9C07;
        D_800A9BE0[D_800B0FD2] = *value;
        D_800A9BED[D_800B0FD2] = *value;
        D_800AAC78 = -1;
        D_800AA278 = 0x74;
    }
}
