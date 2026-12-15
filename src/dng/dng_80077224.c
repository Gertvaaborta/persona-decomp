#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80077224(u_char arg0, u_char arg1) {
    DngRecord *record;

    /* Fixed non-linked 0x800DC10C work RAM (see include/ram.h). */
    record = &D_800DC10C[arg0];
    if (arg1 != 0) {
        record->flags |= 0x1000;
    } else {
        record->flags &= ~0x1000;
    }
}
