#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80093CD8(int arg0) {
    /* Retail reserves a 0x18-byte work area despite having no stack accesses. */
    u_char unused[0x18];

    func_80093664(&D_80152400, D_800F6F58 + D_800DC3F0[arg0], D_800DC3F2[arg0] - D_800DC3F0[arg0]);
    func_80093DA4();
}
