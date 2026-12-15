#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008B290(void) {
    /* Fixed non-linked 0x801F2670 shared RAM word (see include/ram.h). */
    D_801F2670 = D_800B2A50;
}
