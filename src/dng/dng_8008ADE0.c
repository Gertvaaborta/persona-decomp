#include "types.h"
#include "dng.h"

void func_8008ADE0(short *dst, u_char count) {
    *dst = 25;
    if (--count != 0) {
        do {
            dst++;
            *dst = 26;
        } while (--count != 0);
    }
}
