#include "types.h"
#include "adv.h"

int func_8008DFF4(void) {
    u_char i;

    for (i = 0; i < 25; i++) {
        if (func_8008E04C(i) != 0) {
            return i;
        }
    }
}
