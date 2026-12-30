#include "types.h"
#include "end.h"

u_char func_800846C8(int arg0) {
    /* The volatile store forces the debug print argument to reload D_800ABE66. */
    u_char *level;
    u_char prev;

    level = &D_800ABE66;
    prev = *level;
    *(volatile u_char *)level = (u_char)arg0;
    if ((u_char)arg0 != 0) {
        D_800ABE60(D_80080398, *level, D_800ABE64, D_800ABE67);
    }
    return prev;
}
