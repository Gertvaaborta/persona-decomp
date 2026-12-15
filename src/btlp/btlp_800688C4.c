#include "types.h"
#include "btlp.h"

int func_800688C4(int arg0) {
    int i;

    for (i = 0; i < 4; i++) {
        if (D_800CD120[i] != -1 && D_800CD120[i] != arg0) {
            break;
        }
    }
    if (i == 4) {
        return -1;
    }
    return D_800CD120[i];
}
