#include "types.h"
#include "casino.h"

void func_8006E614(int arg0, int arg1, short *arg2) {
    short id;

    id = func_8001E430(arg0, -1);
    *arg2 = id;
    func_8001EBD8(arg1, id);
    func_8001EF18(1);
}

void func_8006E668(short *arg0, int arg1, short arg2) {
    short id;

    func_8006E740(arg0);
    id = func_8006E6D8(arg1, arg2, 0x7F, 0x7F);
    *arg0 = id;
    func_8001D304(id, 1, 1);
}
