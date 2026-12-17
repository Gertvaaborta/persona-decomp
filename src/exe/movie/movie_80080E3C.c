#include "types.h"
#include "movie.h"

void func_80080E3C(void) {
    u_char mode;

    func_80081764();
    func_80082A90(0);
    func_8008AC2C(0);
    while (func_80086BEC() == 0) {
    }
    func_8008AF00();
    while (func_80080F04() != 0) {
    }
    func_80082E90(0);
    func_8008BB5C(0, 0, 0);
    mode = 0x80;
    func_80087124(14, &mode, 0);
    func_800819E8(0);
    func_800872B0(0);
    func_80086EA8(0);
    func_80087124(9, NULL, 0);
    func_80082A90(0);
    func_8008ACAC();
    func_8008AFF4();
}
