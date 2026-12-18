#include "types.h"
#include "slus.h"
#include "name.h"
#include "btlp.h"

void func_80067DAC(short arg0, short arg1, short arg2, short arg3, u_char arg4, u_char arg5,
                   u_char arg6) {
    D_800EAECC[D_800C79A8].unk_00 = arg0;
    D_800EAECC[D_800C79A8].unk_02 = arg1;
    D_800EAECC[D_800C79A8].unk_04 = arg2;
    D_800EAECC[D_800C79A8].unk_06 = arg3;
    D_800EAECC[D_800C79A8].unk_08 = arg4;
    D_800EAECC[D_800C79A8].unk_09 = arg5;
    D_800EAECC[D_800C79A8].unk_0A = arg6;
    D_800C79A8 = (D_800C79A8 + 1) % 32;
}

void func_80067E84(void) {
    int i;

    func_8002D834(D_800F83DC);
    while (D_800C79A8 > 0) {
        D_800C79A8--;
        func_8002D250(&D_800EAECC[D_800C79A8], D_800EAECC[D_800C79A8].unk_08,
                      D_800EAECC[D_800C79A8].unk_09, D_800EAECC[D_800C79A8].unk_0A);
    }
    for (i = 0; D_800C79A4 != i; i++) {
        func_8002D2E4((RECT *)&D_800EAB6C[i], D_800EAB6C[i].unk_08);
    }
    D_800C79A4 = 0;
}

void func_80067F88(char *arg0, u_short arg1, void *arg2) {
    int fd;

    fd = func_800254AC(arg0, 0);
    func_800254D8(fd, arg2, arg1);
    func_8002549C(fd);
}

void func_80067FE4(int arg0, u_short *arg1, u_char *arg2) {
    int i;
    int j;
    int k;
    u_short value;

    arg2 += arg0 << 6;
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 4; j++) {
            *arg1 = 0;
            for (k = 0; k < 4; k++) {
                value = (*arg2 & (3 << (k * 2))) >> (k * 2);
                *arg1 |= value << (k * 4);
            }
            arg1++;
            arg2++;
        }
    }
}
