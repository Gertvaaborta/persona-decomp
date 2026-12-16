#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80094080(void) {
    int i;

    /* Fixed non-linked RAM at 0x800EAE4C, outside the DNG.BIN image. */
    for (i = 382; i >= 0; i--) {
        D_800EAE4C[i] = 0;
    }
}
