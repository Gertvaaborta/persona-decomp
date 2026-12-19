#include "types.h"
#include "casino.h"

int func_80074274(u_char arg0) {
    switch (arg0) {
    case 1:
        func_8006E668(&D_800A9C64, 0x139FB8, D_800B1248);
        return 0x139FB8;
    case 2:
    case 3:
        func_8006E668(&D_800A9C64, 0x13A208, D_800B1248);
        return 0x13A208;
    case 4:
    case 5:
    case 6:
        func_8006E668(&D_800A9C64, 0x13A338, D_800B1248);
        return 0x13A338;
    case 7:
    case 8:
    case 9:
        func_8006E668(&D_800A9C64, 0x13A418, D_800B1248);
        return 0x13A418;
    }
}

void func_80074354(void) {
    switch (D_800B5510) {
    case 0:
        func_800743EC();
        break;
    case 1:
        func_80075D38();
        break;
    case 2:
        func_80077784();
        break;
    case 0x39:
        func_80078CAC();
        break;
    }
}
