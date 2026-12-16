#include "types.h"
#include "btlp.h"

int func_800C6280(int arg0) {
    do {
        arg0++;
        arg0 = arg0 < 9 ? arg0 : 0;
    } while (D_800CEDC8[arg0].unk_3E == 0 || D_800CEDC8[arg0].unk_B7 == 0);
    return arg0;
}
