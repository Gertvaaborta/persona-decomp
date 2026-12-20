#include "types.h"
#include "open.h"

int D_800B4158 = -1;
int D_800B415C = 0;
int D_800B4160 = 0;

void func_80084134(void) {
    D_800B41C8 = 2;
    func_80085628();
    D_800B4158 = -1;
    D_800B4160 = 0;
}

void func_8008417C(int arg0) {
    int i;

    D_800B41C8 = 0;
    for (i = 0; i < 259; i++) {
        D_8011F8A8[i] = 0;
    }
    func_800849D8(arg0);
    func_80085C10(23, 2, 64, 84, D_800A0C9C);
    D_800B4158 = -1;
    D_800B4160 = 0;
}
