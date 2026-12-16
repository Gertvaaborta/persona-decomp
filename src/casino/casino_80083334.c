#include "types.h"
#include "casino.h"

void func_80083334(u_char *arg0, u_char *arg1) {
    u_char next;

    arg0[*arg1] = D_800B5C7C[D_800A9D54];
    next = D_800A9D54 + 1;
    D_800A9D54 = next;
    if (next >= 0xCF) {
        D_800A9D54 = 0;
        D_800AAA1C = 1;
    }
}
