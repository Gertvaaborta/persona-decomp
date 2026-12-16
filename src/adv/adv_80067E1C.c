#include "types.h"
#include "adv.h"

void func_80067E1C(u_short arg0) {
    int i;

    for (i = 0; i < 30; i++) {
        D_800BD738[arg0 * 30 + i] = 0;
    }
}
