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
