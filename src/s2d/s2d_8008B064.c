#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008B064(void) {
    /* Fixed non-linked 0x801F266B shared RAM byte (see include/ram.h). */
    D_800B2CE0 = D_801F266B;
}

void func_8008B07C(void) {
    /* Fixed non-linked 0x801F266B shared RAM byte (see include/ram.h). */
    D_801F266B = D_800B2CE0;
}
