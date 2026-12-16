#include "types.h"
#include "ram.h"
#include "dng.h"

int func_800908C8(u_char arg0, u_char arg1) {
    u_char index;
    u_char value;

    /* Fixed non-linked 0x801F256C and 0x801F1C15 tables (see include/ram.h). */
    index = D_801F256C[arg0];
    value = D_801F1C15[index * 96];
    return value == arg1;
}
