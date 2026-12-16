#include "types.h"
#include "casino.h"

void func_8006BBA0(CasinoGroup *arg0, short arg1, short arg2, u_char arg3) {
    int i;

    for (i = 0; i < arg2; i++) {
        arg0->unk_08[i + arg1].unk_22 = arg3;
    }
}
