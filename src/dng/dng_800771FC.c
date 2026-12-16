#include "types.h"
#include "ram.h"
#include "dng.h"

void func_800771FC(u_char arg0, u_char arg1) {
    /* Fixed non-linked RAM at 0x800DC114, outside the DNG.BIN image. */
    D_800DC114[arg0].unk_24 = arg1;
}
