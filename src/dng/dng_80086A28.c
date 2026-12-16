#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80086A28(u_char arg0) {
    /* Fixed shorts at 0x800EB680 / 0x800EB684, outside DNG.BIN (see include/ram.h). */
    switch (arg0) {
    case 0:
        DNG_800EB680 = 5;
        DNG_800EB684 = 10;
        break;
    case 1:
        DNG_800EB680 = 8;
        DNG_800EB684 = 2;
        break;
    }
}
