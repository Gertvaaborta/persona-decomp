#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008B114(void) {
    /* Fixed non-linked 0x801F266A byte (see include/ram.h). */
    if (*D_801F266A == 0) {
        *D_801F266A = 0x80;
    }
    D_800A6188 = *D_801F266A;
}
