#include "types.h"
#include "btlp.h"

void func_8006A7D8(void) {
    int i;

    for (i = 0; i < 5; i++) {
        if (D_8005ED76[i].unk_00 == 1) {
            func_8007B6AC(1, &D_8005ED77[i].unk_00);
            return;
        }
    }
}
