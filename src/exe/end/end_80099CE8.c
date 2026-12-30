#include "types.h"
#include "end.h"

u_int func_80099CE8(void *arg0, u_int arg1, u_int arg2) {
    u_int size;
    u_int result;

    size = arg1;
    if (size > 0x7F000) {
        size = 0x7F000;
    }
    func_80098504(arg0, size, arg2);
    result = size;
    if (D_800ADBB8 == 0) {
        D_800ADBB4 = 0;
    }
    return result;
}
