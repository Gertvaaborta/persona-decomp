#include "types.h"
#include "end.h"

int func_80095AC4(short arg0) {
    EndSeq172 *seq;

    seq = D_80114280[arg0 & 0xFF];
    D_8010FF3E[0] = arg0;
    return seq[(arg0 & 0xFF00) >> 8].unk_76;
}
