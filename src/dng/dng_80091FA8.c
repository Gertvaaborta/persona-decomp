#include "types.h"
#include "ram.h"
#include "dng.h"

int func_80091FA8(u_char arg0, u_char arg1) {
    u_char *row;
    u_char i;

    /* 0x801F2584 is fixed work RAM, lui+ori in DNG text with no reloc. */
    row = D_801F2584 + (arg1 * 25);
    for (i = 0; i < 25; i++) {
        if (row[i] == arg0) {
            return i;
        }
    }
    return 0xFF;
}
