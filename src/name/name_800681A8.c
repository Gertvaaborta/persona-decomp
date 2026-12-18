#include "types.h"
#include "ram.h"
#include "name.h"

void func_800681A8(int arg0, void *arg1, int arg2) {
    u_long buf[2];
    u_char *src;
    volatile u_long *dst;
    u_char c;
    int i;
    int j;
    int b;

    /* Volatile destination keeps the carry load after the first store and the
     * loop decrement out of the branch delay slot. */
    dst = arg1;
    src = D_801E001F + (arg0 & 0xFFFF) * 32;
    for (i = 15; i >= 0; i--) {
        buf[1] = 0;
        buf[0] = 0;
        for (j = 1; j >= 0; j--) {
            c = *src--;
            for (b = 7; b >= 0; b--) {
                u_long x = buf[j];
                x = x | ((c & 1) << (b * 4));
                buf[j] = x;
                c >>= 1;
            }
        }
        dst[i * arg2] = buf[0];
        dst[i * arg2 + 1] = buf[1];
        if (i < 15) {
            u_long mask = 0xF8000000;
            u_long lo = dst[i * arg2];
            u_long v;
            u_long w;
            u_long hi;
            v = dst[(i + 1) * arg2];
            dst[(i + 1) * arg2] = v | (lo << 5);
            hi = dst[i * arg2 + 1];
            w = dst[(i + 1) * arg2 + 1];
            dst[(i + 1) * arg2 + 1] = w | ((hi << 5) | ((lo & mask) >> 27));
        }
    }
}
