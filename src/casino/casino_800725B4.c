#include "types.h"
#include "slus.h"
#include "casino.h"

void func_800724F8(void) {
    int i;
    int next;

    for (i = 0, next = 0; i < 5; i++) {
        D_800AC364[i] = 0;
        /* Index through the symbol address to keep retail's addu into $at. */
        if ((&D_800AADCC)[i] == 0) {
            D_800B5C48[i] = (&D_800B5C81)[next++];
            func_80083B10(i, D_800B5C48[i], func_80083A98(D_800B5C48[i]), i * 21 + 141);
            func_80083BE4(D_800B5C48[i], i * 21 + 141);
        }
    }
}

void func_800725B4(void) {
    int i;

    for (i = 0; i < 5; i++) {
        if (D_800AC364[i] == 1) {
            func_8006B51C(D_800957BC[i] + 0x12, 2, func_8002C43C(0x390, 0x1F0));
        }
    }
}
