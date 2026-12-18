#include "types.h"
#include "dng.h"
#include "ram.h"

void func_80091DF4(void) {
    func_80091D08();
    func_80091EFC();
    func_800921B8();
    func_800926EC();
}

void func_80091E2C(u_char arg0) {
    u_char *table;
    u_char i;

    /* Fixed non-linked 0x800EB380 byte table (see include/ram.h). */
    table = D_800EB380;
    for (i = 0; i < 5; i++) {
        table[i] = func_80091FA8(i, arg0);
    }
    func_800921B8();
}
