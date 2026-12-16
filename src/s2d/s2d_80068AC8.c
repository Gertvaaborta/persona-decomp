#include "types.h"
#include "s2d.h"

void func_80068AC8(u_char *src, short *dst, int addend, int count) {
    u_char byte;
    int sum;

    while ((count & 0xFFFF) != 0) {
        byte = *src;
        if (byte == 0xFF) {
            return;
        }
        /* extra temp. `*dst = addend + byte` swaps addu operands to
         * addu $v0, $v0, $a2; retail is addu $v0, $a2, $v0. */
        sum = addend;
        sum += byte;
        *dst = sum;
        src++;
        dst--;
        count--;
    }
}
