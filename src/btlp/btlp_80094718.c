#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80094718(void) {
    BtlUnk10 slot;

    /* D_80152400/04/08 are fixed work RAM above BTLP .data; see include/ram.h. */
    slot.unk_04 = D_80152400;
    slot.unk_00 = D_80152404;
    slot.unk_08 = D_80152408;
    slot.unk_0C = 4;
    func_80082E5C(&slot, 4, 0);
}
