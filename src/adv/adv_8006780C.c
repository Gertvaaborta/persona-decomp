#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8006780C(u_char arg0, u_char arg1) {
    /* Fixed actor table outside ADV.BIN linked sections (see include/ram.h). */
    ((AdvActor *)D_800DC10C)[arg0].unk_2C = arg1;
}
