#include "types.h"
#include "btlp.h"

void func_80078FA0(int arg0, int arg1) {
    int value;

    if (D_800CEE20 != 0) {
        value = arg1 & 0xFF;
        if (value != 0) {
            if (value < 4) {
                arg1 = 3;
            } else if (value < 7) {
                if (value >= 5) {
                    arg1 = 4;
                }
            }
        }
    }
    D_800CE998[arg0]->unk_0A = arg1;
}

int func_80078FF8(void *arg0) {
    return 1;
}
