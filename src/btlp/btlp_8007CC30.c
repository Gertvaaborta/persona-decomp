#include "types.h"
#include "btlp.h"

u_char *func_8007CC30(char *arg0, u_short *arg1) {
    u_char c;
    u_short value;

    c = (u_char)*arg0;
    if (c < 0x80) {
        value = c;
    } else {
        arg0++;
        value = ((u_short)(c & 0x7F) << 8) | (u_char)*arg0;
    }
    *arg1 = value;
    return (u_char *)(arg0 + 1);
}
