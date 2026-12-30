#include "types.h"
#include "end.h"

int func_80095A08(int arg0, u_short *arg1, u_short *arg2) {
    short *last_id = D_8010FF3E;
    EndSeqSlot *slot;
    int slot_index;

    slot = D_80114280[(u_char)arg0];
    *last_id = arg0;
    slot_index = (arg0 & 0xFF00) >> 8;
    *arg1 = slot_index[slot].unk_74;
    *arg2 = slot_index[slot].unk_76;
    return *last_id;
}
