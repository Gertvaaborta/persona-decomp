#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80067454(u_short arg0) {
    /* D_801F537C is fixed non-linked high RAM (see include/ram.h). */
    func_8001D964(D_801F537C[arg0]);
    func_8001D304(D_801F537C[arg0], 1, 1);
}
