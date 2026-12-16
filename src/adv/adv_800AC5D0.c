#include "types.h"
#include "ram.h"
#include "adv.h"

short func_800AC5D0(short arg0) {
    /* Fixed non-linked 0x800EAE4C table (see include/ram.h). */
    return D_800EAE4C[arg0] >> 9;
}
