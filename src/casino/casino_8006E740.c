#include "types.h"
#include "casino.h"

void func_8006E740(u_short *arg0) {
    u_short id;

    id = *arg0;
    if (id != 0xFF) {
        func_8001D964((short)id);
        func_8001BE58(*arg0);
        *arg0 = 0xFF;
    }
}
