#include "types.h"
#include "end.h"

int func_8008E240(short arg0, short arg1, char arg2) {
    EndSeqSlot *slot;
    int base;
    int result;

    base = D_80114280[arg0];
    slot = (EndSeqSlot *)(172 * arg1 + base);
    slot->unk_2C[slot->voice] = arg2;
    result = func_8008FA34(arg0, arg1);
    slot->unk_88 = result;
    return result;
}
