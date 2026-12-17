#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8006A3E4(void) {
    switch (D_8009E66E) {
    case 0:
        func_8006A454();
        D_800BA1E8 = 32;
        D_8009E66E++;
        break;
    case 1:
        func_8006A544();
        break;
    }
}

void func_8006A454(void) {
    func_80084A34(0);
    func_80068B08(D_8010E180, 0, 40, 64, 40);
    func_80068B08(D_8010F580, 0, 40, 64, 40);
    func_80068B08(D_80110980, 0, 40, 32, 40);
    func_80066E6C();
    func_80068BEC(D_800BA1F4, D_800BA1F4->unk_00, 0, 4, 46);
    func_80067030(&D_8009F070, 47, 896, 0, 0);
    func_8007BE90();
    func_80077674();
    if (D_800BA1E8 == 0xFF) {
        func_80078154();
    }
}

void func_8006A544(void) {
    int value;

    if (func_80068C0C(D_800BA1F4) != 0) {
        func_80079798(0);
        D_800BA1E8 = 0;
    }
    if ((u_char)func_80084764(2) != 0) {
        value = D_800BA1F4->unk_00 + 1;
        D_8009E66E = 0;
        D_800BA1E8 = 31;
        D_8009E66C = value;
    } else if ((u_char)func_800847E0(2) != 0 || D_800BA178 != 0) {
        D_8009E66C = 0xFF;
    }
    func_8007D04C();
}

void func_8006A5F8(void) {
    switch (D_8009E66E) {
    case 0:
        func_8006A6CC();
        D_8009E66E++;
        break;
    case 1:
        func_8006A72C();
        break;
    case 2:
        func_8006AE50();
        break;
    case 3:
        func_8006BB3C();
        break;
    case 4:
        func_8006BD20();
        break;
    case 5:
        func_8006C26C();
        break;
    case 6:
        func_8006C928();
        break;
    case 7:
        func_8006B4CC();
        break;
    }
}

void func_8006A6CC(void) {
    func_80076FF4();
    func_800673D4(45, 0, 0, 0, 48, 0, 0, 0);
    func_8007866C(0, 1);
    func_8007AD4C(0, 3);
}
