#include "types.h"
#include "s2d.h"

void func_80068B08(u_short *dst, u_short value, u_short width, u_short height, u_short stride) {
    int row;
    int col;

    for (row = 0; row < height; row++) {
        for (col = 0; col < width; col++) {
            *dst++ = value;
        }
        dst -= width;
        dst += stride;
    }
}
