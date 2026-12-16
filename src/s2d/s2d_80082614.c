#include "types.h"
#include "ram.h"
#include "s2d.h"

int func_80082614(u_char arg0, u_char arg1) {
    u_char *row;
    u_char i;

    /* 0x801F2584 is fixed non-linked work RAM, loaded with lui+ori. */
    row = D_801F2584 + arg1 * 25;
    for (i = 0; i < 25; i++) {
        if (row[i] == arg0) {
            return i;
        }
    }
    return 0xFF;
}
