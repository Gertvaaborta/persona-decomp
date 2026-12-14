#include "types.h"
#include "ram.h"
#include "name.h"

void func_8006657C(int arg0) {
    func_8001D374(D_801F537E[arg0], 0, 1);
}

int func_800665B0(void) {
    int i;

    for (i = 0; i < 8; i++) {
        if (D_800683D4[i] != 0) {
            break;
        }
    }
    return i != 8;
}
