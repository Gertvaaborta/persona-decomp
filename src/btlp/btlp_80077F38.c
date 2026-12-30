#include "types.h"
#include "btlp.h"

int func_80077F38(void) {
    int *p;
    int *q;
    int value;

    if (D_800CEE20 != 0) {
        D_800CD910 = 0;
        D_800CD914 = 0;
    }
    p = &D_800CD910;
    value = *p - 0x200;
    *p = value;
    /* q++ stops CC1PSX folding &D_800CD910 + 4 into a direct symbol reference. */
    q = &D_800CD910;
    q++;
    *q = value;
    if (value < 0) {
        *p = 0;
        *q = 0;
        D_800CD918 = 0;
        return 0;
    }
    return 1;
}
