#include "types.h"
#include "end.h"

int func_80095A74(int arg0) {
    EndSeqSlot *slot;

    slot = D_80114280[(u_char)arg0];
    D_8010FF3E[0] = arg0;
    return slot[(arg0 & 0xFF00) >> 8].unk_74;
}
