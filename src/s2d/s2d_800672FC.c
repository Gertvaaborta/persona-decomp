#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800672FC(u_char arg0, u_char arg1) {
    /* Fixed non-linked 0x800FC114 record table (see include/ram.h). */
    D_800FC114[arg0].unk_24 = arg1;
}
