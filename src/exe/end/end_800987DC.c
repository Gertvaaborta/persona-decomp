#include "types.h"
#include "end.h"

int func_800987DC(int arg0) {
    EndSpuRegs *spu;

    switch (arg0) {
    case 0:
        spu = D_800ADB84;
        spu->spu_cnt |= 0x4000;
        break;
    case 1:
        spu = D_800ADB84;
        spu->spu_cnt &= 0xBFFF;
        break;
    }
    return arg0;
}
