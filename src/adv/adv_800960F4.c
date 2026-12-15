#include "types.h"
#include "ram.h"
#include "adv.h"

int func_800960F4(u_char arg0, u_char arg1) {
    int idx;

    /* Fixed non-linked 0x801F256C and 0x801F1BCC work RAM (see include/ram.h). */
    idx = D_801F256C[arg0];
    return D_801F1BCC[idx * 0x60 + 0x49] == arg1;
}
