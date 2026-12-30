#include "types.h"
#include "movie.h"

void func_8008B728(void) {
    int i;
    void (**fn)(void);
    void (*cb)(void);

    D_800A9498++;
    i = 0;
    fn = D_800A9478;
    for (; i < 8; i++) {
        cb = *fn++;
        if (cb != NULL) {
            cb();
        }
    }
}
