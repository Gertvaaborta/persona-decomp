#include "types.h"
#include "adv.h"

u_char *func_8007EEE8(u_char *arg0, u_char *arg1) {
    int end_mark;
    int cont;
    u_char byte;

    end_mark = 0xFF;
    cont = 1;
    while (1) {
        byte = *arg1;
        if (byte != end_mark || arg1[1] != cont) {
            *arg0 = byte;
            arg0++;
            arg1++;
            continue;
        }
        return arg0;
    }
}
