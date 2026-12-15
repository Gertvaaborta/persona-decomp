#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_80080F28(u_char arg0, u_char arg1) {
    u_char id;

    id = D_801F256C[arg0];
    return D_801F1C15[id * 0x60] == arg1;
}
