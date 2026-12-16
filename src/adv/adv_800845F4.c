#include "types.h"
#include "adv.h"

u_char func_800845F4(u_char arg0, u_char arg1) {
    return D_800BD2E8->unk_20[(arg1 << 5) + arg0];
}
