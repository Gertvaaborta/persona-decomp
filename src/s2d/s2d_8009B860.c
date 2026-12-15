#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

void func_8009B860(void) {
    /* Fixed non-linked staging buffer at 0x800E0000 (see include/ram.h). */
    func_80011C38(D_800A9AC4, D_800E0000);
}
