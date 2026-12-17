#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80082460(void) {
    func_80082374();
    func_80082568();
    func_80082824();
    func_80082D5C();
}

void func_80082498(u_char arg0) {
    u_char i;
    u_char *slots;

    slots = D_8010B380;
    for (i = 0; i < 5; i++) {
        slots[i] = func_80082614(i, arg0);
    }
    func_80082824();
}
