#include "types.h"
#include "btlp.h"

int func_800C6280(int arg0) {
    do {
        arg0++;
        arg0 = arg0 < 9 ? arg0 : 0;
    } while (D_800CEDC8[arg0].unk_3E == 0 || D_800CEDC8[arg0].unk_B7 == 0);
    return arg0;
}

int func_800C62E0(int arg0) {
    do {
        arg0--;
        arg0 = arg0 >= 0 ? arg0 : 8;
    } while (D_800CEDC8[arg0].unk_3E == 0 || D_800CEDC8[arg0].unk_B7 == 0);
    return arg0;
}

int func_800C6344(int arg0) {
    do {
        arg0--;
        arg0 = arg0 >= 0 ? arg0 : 4;
    } while (D_8005ED76[arg0].unk_00 == 0 || D_8005ED81[arg0].unk_00 != 0x11);
    return arg0;
}

int func_800C63B0(int arg0) {
    do {
        arg0++;
        arg0 = arg0 < 5 ? arg0 : 0;
    } while (D_8005ED76[arg0].unk_00 == 0 || D_8005ED81[arg0].unk_00 != 0x11);
    return arg0;
}
