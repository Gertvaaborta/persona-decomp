#include "types.h"
#include "name.h"

void func_80067340(u_char arg0) {
    int prev;

    prev = D_800683B0;
    D_800683B0 = arg0;
    D_8007A7F8[prev + 7].value = 0x1000;
    D_8007A7FA[prev + 7].value = 0x1000;
    D_8007A7F8[prev + 0x1D].value = 0x1000;
    D_8007A7FA[prev + 0x1D].value = 0x1000;
    D_8007A7F8[arg0 + 7].value = 0x1400;
    D_8007A7FA[arg0 + 7].value = 0x1200;
    D_8007A7F8[arg0 + 0x1D].value = 0x1200;
    D_8007A7FA[arg0 + 0x1D].value = 0x1200;
    func_800682AC(arg0);
}

void func_80067420(void) {
    int x;
    int y;

    func_800681A8(D_800683B4[D_800683AF][D_800683E4[D_800683AF]], D_8007A24C, 2);
    y = D_800683F0[D_800683AF];
    x = D_800683E4[D_800683AF] * 4 + 0x200;
    func_80067C74(y + x, D_800683F4[D_800683AF], 4, 0x10, D_8007A24C);
}
