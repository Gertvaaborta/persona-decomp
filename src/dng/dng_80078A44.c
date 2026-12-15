#include "types.h"
#include "dng.h"

void func_80078A44(u_short *dst, u_short value, u_short width, u_short height, u_short stride) {
    int x;
    int y;

    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            *dst = value;
            dst += 1;
        }
        dst -= width;
        dst += stride;
    }
}
