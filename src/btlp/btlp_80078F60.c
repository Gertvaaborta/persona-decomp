#include "types.h"
#include "btlp.h"

void func_80078F60(void) {
    int cur;

    cur = D_800CE9AC;
    D_800CE9B0 = cur;
    D_800CE9AC = (cur + 1) % 4;
}
