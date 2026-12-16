#include "types.h"
#include "btlp.h"

void func_8006DEF4(void) {
    u_int word;

    word = D_800EB358[D_800EB278].unk_00 & 0xF;
    if (D_800CD5C8 != D_800EB278) {
        func_800774E0(2, word);
        D_800CD5C8 = D_800EB278;
    }
}
