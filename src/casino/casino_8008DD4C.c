#include "types.h"
#include "casino.h"

void func_8008DD4C(u_short *arg0, int arg1) {
    arg1 &= 0xFFFF;
    if (arg1 == 0x5181) {
        *arg0 = 0;
    } else if (arg1 < 0x5182) {
        *arg0 = 0;
    } else if (arg1 == 0x5B81) {
        *arg0 = 0xAC;
    } else if (arg1 == 0x7C81) {
        *arg0 = 0xAC;
    } else {
        *arg0 = 0;
    }
}
