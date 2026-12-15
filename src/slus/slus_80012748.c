#include "types.h"
#include "slus.h"

void func_80012748(u_char arg0) {
    if (arg0 == 2) {
        func_80029254(0);
        D_80057028 = -1;
    } else if (arg0 == 5) {
        D_80057028 = -3;
    }
}
