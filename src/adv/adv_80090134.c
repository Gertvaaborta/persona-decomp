#include "types.h"
#include "ram.h"
#include "adv.h"

void func_80090134(void) {
    int i;

    /* Fixed buffer outside ADV.BIN linked sections (see include/ram.h). */
    for (i = 0x17E; i >= 0; i--) {
        D_800EAE4C[i] = 0;
    }
}
