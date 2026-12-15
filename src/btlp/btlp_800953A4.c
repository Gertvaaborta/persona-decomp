#include "types.h"
#include "btlp.h"

int func_800953A4(BtlpUnk49 *arg0) {
    u_int bits;

    bits = D_800CF6EC[arg0->unk_4A];
    bits &= 1 << arg0->unk_49;
    return bits == 0;
}
