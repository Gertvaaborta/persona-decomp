#include "types.h"
#include "slus.h"
#include "adv.h"

void func_800911CC(int arg0, u_short *arg1, int arg2, int arg3) {
    if ((short)arg0 != 0) {
        func_80069228(D_800448CC[(short)arg0], arg1, (u_short)arg2, 10);
    } else {
        arg1 += 1;
        /* Low halfword of arg3. Zero skips the fallback copy. */
        if ((arg3 << 16) != 0) {
            func_80069228(D_800BA8AC, arg1, 0xD7, 7);
        }
    }
}
