#include "types.h"
#include "end.h"

void func_8008D3E0(void) {
    int i;
    void (**p)(void);
    void (*cb)(void);

    ++D_800AD4FC;
    i = 0;
    for (p = D_800AD4DC; i < 8; i++) {
        cb = *p++;
        if (cb != 0) {
            cb();
        }
    }
}
