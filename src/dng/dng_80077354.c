#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80077354(u_short arg0) {
    /* Fixed non-linked 0x801F537C shared RAM table (see include/ram.h). */
    func_8001D964(D_801F537C[arg0]);
    func_8001D304(D_801F537C[arg0], 1, 1);
}
