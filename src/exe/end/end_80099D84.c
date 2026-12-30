#include "types.h"
#include "end.h"

int func_80099D84(int arg0) {
    int result;

    switch (arg0) {
    case 0:
        result = 0;
        break;
    case 1:
        result = 1;
        break;
    default:
        result = 0;
        break;
    }
    D_800AD71C[0] = arg0;
    D_800ADB9C[0] = result;
    return result;
}
