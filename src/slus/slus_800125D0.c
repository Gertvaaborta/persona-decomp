#include "types.h"
#include "slus.h"

void func_80012528(int arg0) {
    u_char mode;

    D_80057030 = arg0;
    func_8001911C(0, 0, 1);
    func_800191B0(0, 0x7F, 0x7F);
    D_8005704C = func_80026B38(D_80057040);
    mode = 5;
    while (func_80026864(14, &mode, 0) == 0) {
    }
    func_800265E8(func_80012B44);
    while (func_80026864(3, D_80057020, 0) == 0) {
    }
}

void func_800125D0(void) {
    while (func_80026864(9, 0, 0) == 0) {
    }
}

void func_80012600(void) {
    u_char mode;

    func_8001911C(0, 0, 1);
    func_800191B0(0, 0x7F, 0x7F);
    mode = 5;
    while (func_80026864(14, &mode, 0) == 0) {
    }
    func_800265E8(func_80012B44);
    while (func_80026864(3, D_8005703C, 0) == 0) {
    }
}
