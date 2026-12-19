#include "types.h"
#include "slus.h"

int func_80014D0C(void) {
    int saved_mode;

    saved_mode = D_80057024;
    D_80057024 = 2;
    D_8005FAD0 = 0xFF;
    while (D_8005FAD0 == 0xFF) {
    }
    D_80057024 = saved_mode;
    return D_8005FAD0;
}

void func_80014D94(void) {
    func_80041978(D_80057064);
    func_80041978(D_80057068);
    func_80041978(D_8005706C);
    func_80041978(D_80057070);
}

int func_80014DFC(void) {
    while (1) {
        if (func_80041978(D_80057054) == 1) {
            return 0;
        }
        if (func_80041978(D_80057058) == 1) {
            return 1;
        }
        if (func_80041978(D_8005705C) == 1) {
            return 2;
        }
        if (func_80041978(D_80057060) == 1) {
            return 3;
        }
    }
}

void func_80014EE0(void) {
    func_80041978(D_80057054);
    func_80041978(D_80057058);
    func_80041978(D_8005705C);
    func_80041978(D_80057060);
}
