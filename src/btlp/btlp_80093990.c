#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80093990(void) {
    BtlUnk10 slot;

    /* D_801A1200/04/08 are fixed work RAM above BTLP .data; see include/ram.h. */
    slot.unk_04 = D_801A1200;
    slot.unk_00 = D_801A1204;
    slot.unk_08 = D_801A1208;
    slot.unk_0C = 1;
    func_80082E5C(&slot, 4, 0);
}

void func_800939E4(void) {
    while (func_8001EF18(0) == 0) {
        func_80081CFC();
    }
}
