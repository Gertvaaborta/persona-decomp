#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008B240(void) {
    int *dest;
    int value;

    /* Fixed non-linked 0x801F266C (include/ram.h). A direct store emits
     * lui/sw-offset; a pointer local emits lui/ori + sw, matching retail. */
    dest = D_801F266C;
    value = D_800A6190;
    if (value != -1) {
        *dest = value;
    }
}
