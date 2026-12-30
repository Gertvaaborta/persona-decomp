#include "types.h"
#include "end.h"

int func_8008ED58(short arg0, short arg1, char arg2) {
    int base = (int)D_80114280[arg0];
    int addr = 172 * arg1 + base;
    EndSeqSlot *slot = (EndSeqSlot *)addr;
    u_char count = slot->unk_29;
    int result;

    slot->unk_14 = arg2;
    slot->unk_29 = count + 1;
    result = func_8008FA34(arg0, arg1);
    slot->unk_88 = result;
    return result;
}
