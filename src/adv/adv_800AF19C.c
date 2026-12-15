#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800AF19C(int arg0) {
    /* Fixed non-linked 0x801F256C byte table (see include/ram.h). */
    D_801F256C[func_800AF288(0xFF)] = arg0;
}
