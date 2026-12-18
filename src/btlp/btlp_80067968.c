#include "types.h"
#include "btlp.h"
#include "ram.h"

void func_80067874(int arg0) {
    int i;

    for (i = 0; i < 4; i++) {
        if ((u_char)D_800C7998[i] != 0) {
            switch ((u_char)D_800C7998[i]) {
            case 1:
                func_800676E0(i);
                break;
            case 2:
                if (func_800677A0(i) == 0) {
                    D_800C7998[i] = 0;
                }
                break;
            default:
                D_800C7998[i] = 0;
                break;
            }
            if (D_80178010[i].unk_0E & 0x8000) {
                func_80067864(i);
                func_8006786C(i, arg0);
            }
        }
    }
    D_800C7994 ^= 1;
}

void func_80067968(void) {
}
