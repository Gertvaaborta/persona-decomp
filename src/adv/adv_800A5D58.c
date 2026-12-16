#include "types.h"
#include "ram.h"
#include "adv.h"

int func_800A5D58(short arg0) {
    /* Fixed non-linked 0x801F1DD8 work RAM (see include/ram.h). */
    return D_801F1DD8[arg0 * 64] >= 8;
}
