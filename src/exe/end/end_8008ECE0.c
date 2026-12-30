#include "types.h"
#include "open.h"
#include "end.h"

int func_8008ECE0(short arg0, short arg1, char arg2) {
    u_int base = D_80114280[arg0];
    int offset = 172 * arg1;
    EndScriptSlot *slot = (EndScriptSlot *)(offset + base);
    int result;

    slot->unk_13 = arg2;
    slot->unk_29++;
    result = func_8008FA34(arg0, arg1);
    slot->unk_88 = result;
    return result;
}
