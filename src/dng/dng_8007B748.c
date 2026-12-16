#include "types.h"
#include "ram.h"
#include "dng.h"

void func_8007B748(short arg0) {
    u_short val;

    /* Fixed non-linked 0x800EAE4C work RAM (see include/ram.h). */
    val = D_800EAE4C[arg0];
    if ((val >> 9) == 0 || (val & 0x1FF) == 0) {
        func_8008D1A8(0, 0x38, 0xE);
    } else {
        func_8008D1A8(val & 0x1FF, 0x38, 0xE);
    }
}
