#include "types.h"
#include "adv.h"

void func_80069310(u_short *dst, u_short value, u_short width, u_short height, u_short stride) {
    int y;
    int x;

    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            *dst++ = value;
        }
        dst -= width;
        dst += stride;
    }
}
