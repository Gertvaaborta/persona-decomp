#include "types.h"
#include "slus.h"
#include "dng.h"

void func_80073774(void) {
    int i;

    func_80033F34(0x140, 0x100, 0, 0xF0);
    for (i = 0; i < 65; i++) {
        func_800737C0();
    }
}
