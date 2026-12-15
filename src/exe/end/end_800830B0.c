#include "types.h"
#include "end.h"

void func_800830B0(int arg0, u_char *arg1) {
    int sectors;

    sectors = (arg0 + 2047) / 2048;
    while (func_8008B72C(sectors, arg1, 0x80) == 0) {
    }
}
