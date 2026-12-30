#include "types.h"
#include "movie.h"

int (*func_8008B7F8(void))(int, int) {
    func_8008BA74(D_800A94A4, 8);
    /* Volatile keeps the DMA register clear ahead of the callback dispatch. */
    *D_800A94A0 = 0;
    func_8008AF30(3, func_8008B848);
    return func_8008B9CC;
}
