#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80067D54(void *arg0, short arg1) {
    D_800E1E58 = arg0;
    D_800B99E4 = 8;
    D_800B99E5 = 16;
    D_800B99E6 = 30;
    D_800B99E8 = 4;
    D_800B99EC = D_800E224C;
    D_800B99F0 = D_800BD738;
    D_800B9AA0 = 0;
    D_800B9AA2 = 0;
    D_800E1E56 = 0;
    D_800E1E4C = 0;
    D_800E1E50 = 0;
    D_800E1E52 = 0;
    D_800E1E54 = arg1;
    func_80067E1C(0);
    func_80067E1C(1);
    func_80067E1C(2);
    func_80067E1C(3);
}

void func_80067E1C(u_short arg0) {
    int i;

    for (i = 0; i < 30; i++) {
        D_800BD738[arg0 * 30 + i] = 0;
    }
}
