#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008B148(void) {
    int value;

    /* 0x801F266A is fixed non-linked RAM (see include/ram.h). The int temp is
     * required: assigning D_800A6188 straight into that byte narrowed to lbu at -O2;
     * retail is lw then sb. */
    value = D_800A6188;
    D_801F266A = value;
}
