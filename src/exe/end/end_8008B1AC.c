#include "types.h"
#include "end.h"

int func_8008B1AC(int arg0, int arg1, u_char *arg2) {
    u_char data[8];

    func_80088FAC(arg1, data);
    func_80088B78(2, data, 0);
    func_8008B72C(arg0, arg2, 0x80);
    return func_8008B834(0, 0) == 0;
}
