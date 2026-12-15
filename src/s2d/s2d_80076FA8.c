#include "types.h"
#include "s2d.h"

void func_80076FA8(u_char arg0) {
    switch (arg0) {
    case 0:
        D_8010B680 = 0x5;
        D_8010B684 = 0xA;
        break;
    case 1:
        D_8010B680 = 0x8;
        D_8010B684 = 0x2;
        break;
    }
}
