#include "types.h"
#include "s2d.h"

u_char *func_8007D9A0(u_char *dst, u_char *src) {
    u_char byte;

    while (1) {
        byte = *src;
        if (byte == 0xFF && src[1] == 1) {
            break;
        }
        *dst = byte;
        dst++;
        src++;
    }
    return dst;
}
