#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

u_char func_800902D4(short arg0) {
    int result;

    result = 0;
    switch (arg0) {
    case 1:
    case 2:
    case 3:
    case 0x10:
    case 0x67:
        result = func_80090790(0x62);
        break;
    case 8:
        result = func_80090790(0x67);
        break;
    case 9:
        result = func_80090790(0x6A);
        break;
    case 0xF:
        result = func_80090790(0x6F);
        break;
    case 0x12:
        result = func_80090790(0x73);
        break;
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
        result = func_80090904(0) + func_80090904((u_char)(arg0 - 0xF));
        break;
    case 0x19:
        result = func_80090904(1) + func_80090904(3);
        break;
    case 0x1A:
        result = func_80090904(9);
        break;
    case 0x66:
    case 0x68:
        result++;
        break;
    case 0x1B:
    case 0x1C:
        result = func_80090904(0) + func_80090904(1);
        break;
    case 0x1D: {
        int first;
        int second;
        int third;
        int fourth;

        first = func_80090904(0);
        second = func_80090904(1);
        third = func_80090844(0xD);
        fourth = func_80090844(0x10);
        result = fourth + (third + (first + second));
        break;
    }
    case 0x22:
        result = func_80090904(1);
        break;
    }
    return result;
}

