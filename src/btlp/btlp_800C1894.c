#include "types.h"
#include "btlp.h"

void func_800C1894(void *arg0) {
    char pad[16];

    /* Unused 16-byte stack buffer. Clean func_800C26C0(arg0) is a 0x18 frame
     * (ra at 0x10). Retail is 0x28 (ra at 0x20) with no other ops; CC1PSX -O2 keeps
     * this slot only when the local is referenced. */
    func_800C26C0(arg0);
    (void)pad;
}
