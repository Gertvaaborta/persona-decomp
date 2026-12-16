#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800B0DE8(int arg0) {
    /* Fixed non-linked 0x801F297C slot table (see include/ram.h). */
    D_801F297C[func_800B0EA8()] = arg0;
}
