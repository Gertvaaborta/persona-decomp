#include "types.h"
#include "casino.h"

void func_80067FC4(void) {
    u_long prev;
    u_long cur;

    prev = D_800B5A50;
    cur = func_80025600(1);
    D_800B5A50 = cur;
    D_800B175C = (cur & prev) ^ cur;
}
