#include "types.h"
#include "casino.h"

void func_80092488(void) {
    D_800A9D7C = 0xB;
    D_800A9D7D = 0xB;
    D_800A9D7A = 0;
    D_800A9D78 = 0;
    D_800A9D7B = 0;
    D_800A9D79 = 0;
    D_800A9D7E = 1;
    D_800A9D7F = 1;
}

void func_800924D8(u_char arg0) {
    if (D_800AAC8C[arg0] != D_800AAC8C[arg0 + 11]) {
        func_80092544(arg0);
        D_800AAC8C[arg0 + 11] = D_800AAC8C[arg0];
    }
}
