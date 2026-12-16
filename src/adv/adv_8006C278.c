#include "types.h"
#include "ram.h"
#include "adv.h"

void func_8006C278(short arg0) {
    u_short value;

    /* 0x800EAE4C is outside ADV.BIN; a symbol reference emits addu $at, $at, $index. */
    value = D_800EAE4C[arg0];
    if ((value >> 9) == 0 || (value & 0x1FF) == 0) {
        func_8007ECA4(0, 56, 14);
    } else {
        func_8007ECA4(value & 0x1FF, 56, 14);
    }
}
