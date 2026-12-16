#include "types.h"
#include "s2d.h"

void func_80068BEC(S2dUnk10 *arg0, int arg1, int arg2, int arg3, int arg4) {
    arg0->unk_00 = arg1;
    arg0->unk_04 = arg2;
    arg0->unk_08 = arg3;
    arg0->unk_0C = 0;
    arg0->unk_0E = arg4 | 1;
}
