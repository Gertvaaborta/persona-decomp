#include "types.h"
#include "adv.h"

void func_80077F3C(u_char arg0) {
    switch (arg0) {
    case 0:
        D_800EB680 = 5;
        D_800EB684 = 10;
        break;
    case 1:
        D_800EB680 = 8;
        D_800EB684 = 2;
        break;
    }
}
