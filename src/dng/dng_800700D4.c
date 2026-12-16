#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_800700D4(void) {
    int i;
    short neg;

    func_8001CE48();
    func_8001BFD8();
    func_8001BF88();
    /* extra short. `D_801F537C[i] = -1` swaps the -1 and the 31 init
     * (addiu/ori, 19/21). Assigning -1 first matches CC1PSX -O2. Table is the
     * fixed non-linked 0x801F537C buffer (see include/ram.h). */
    neg = -1;
    for (i = 31; i >= 0; i--) {
        D_801F537C[i] = neg;
    }
}
