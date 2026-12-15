#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800A70DC(void) {
    /* D_800DC004 is fixed work RAM past the ADV.BIN image (see include/ram.h). */
    func_8007E790();
    while (D_800DC004 == 0) {
        func_80068018();
        func_8007E790();
    }
    func_8007E790();
}
