#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8006B80C(short index) {
    u_int arg0;

    /* D_8010AE4C is fixed non-linked work RAM (see include/ram.h). */
    arg0 = D_8010AE4C[index];
    if ((arg0 >> 9) == 0 || (arg0 & 0x1FF) == 0) {
        arg0 = 0;
    } else {
        arg0 &= 0x1FF;
    }
    func_8007D75C(arg0, 0x38, 0xE);
}
