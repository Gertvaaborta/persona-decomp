#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_800673B0(void) {
    /* Fixed non-linked work RAM at 0x8017801E and 0x80178020 (see include/ram.h). */
    *D_8017801E = 0;
    *D_80178020 = 0;
    D_800C794C = 4;
}
