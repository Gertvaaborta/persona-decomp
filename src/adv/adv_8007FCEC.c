#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8007FCEC(void) {
    /* 0x801F5358 and 0x801F537C are fixed non-linked shorts (see include/ram.h). */
    if (D_801F5358[0] != 0) {
        func_8001DF4C(D_801F537C[0], 0x7F, 0x20);
    }
}
