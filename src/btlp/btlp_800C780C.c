#include "types.h"
#include "btlp.h"

int func_800C780C(int arg0) {
    int i;

    for (i = 0; i < 5; i++) {
        if (D_8005ED76[i].unk_00 == arg0) {
            return i;
        }
    }
    return 0;
}
