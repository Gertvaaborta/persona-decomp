#include "types.h"
#include "btlp.h"

void func_80078EB4(int arg0) {
    BtlpEntry *slot;

    slot = D_800CE998[arg0];
    slot->flags &= 0xFFDF;
    D_800CE998[arg0] = (BtlpEntry *)-1;
}
