#include "types.h"
#include "btlp.h"

void func_80067588(void) {
}

int func_80067590(void *arg0) {
    if (D_800C794C != 0) {
        switch (D_800C794C) {
        case 2:
            if (--D_800C794E == -1) {
                D_800C794C++;
            }
            break;
        case 3:
            if (func_800676D0() == 0) {
                D_800C794C++;
            }
            break;
        case 1:
        case 4:
            break;
        default:
            D_800C794C = 0;
            D_800F71D0 = 0;
            break;
        }
        func_800676D8(arg0);
    }
    func_800772F0(D_800C7948, arg0);
    func_80077FA0(D_800C7948, arg0);
    func_8007B7F8(arg0);
    func_8007B97C();
    D_800C7948 ^= 1;
    return D_800C794C;
}
