#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

void func_8009B48C(void) {
    /* Second digit in "\2D\2DLTS00.BIN;1"; the load path starts 10 bytes earlier. */
    D_800A9A9E[0] = D_801F5350 + 0x30;
    func_80011C38(D_800A9A9E - 10, D_800D0000);
}
