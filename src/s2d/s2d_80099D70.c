#include "types.h"
#include "s2d.h"

void func_80099D70(u_char *arg0, u_char *arg1) {
    while (1) {
        *arg0 = *arg1;
        arg0++;
        if (*arg1 == 0xFF) {
            break;
        }
        arg1++;
    }
}
