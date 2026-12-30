#include "types.h"
#include "end.h"

extern char D_80080398[];
extern u_char D_800ABE64;
extern u_char D_800ABE66;
extern u_char D_800ABE67;

u_char func_800846C8(int arg0) {
    /* Local pointer keeps &D_800ABE66 in one register; the volatile store
     * forces the debug print argument to reload D_800ABE66 from memory. */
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
