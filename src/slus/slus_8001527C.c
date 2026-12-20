#include "types.h"
#include "slus.h"

int func_8001527C(int fd, int offset, int origin) {
    int attempt;
    int position;

    for (attempt = 0; attempt < 5; attempt++) {
        position = func_80041A38(fd, offset, origin);
        if (position != -1) {
            break;
        }
    }
    return position == -1 ? -1 : 0;
}

void func_80015344(int value, int offset) {
    /* The save title uses full-width digits and a space for a leading zero. */
    if (value / 10 != 0) {
        D_8004EC88[offset] = 0x82;
        D_8004EC88[offset + 1] = value / 10 + 0x4F;
    } else {
        D_8004EC88[offset] = 0x81;
        D_8004EC88[offset + 1] = 0x40;
    }
    D_8004EC88[offset + 3] = value % 10 + 0x4F;
}
