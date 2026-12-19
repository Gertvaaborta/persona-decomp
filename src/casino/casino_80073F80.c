#include "types.h"
#include "casino.h"

int func_80073F80(u_char *arg0, u_char arg1) {
    int i;

    if (arg0[4] != 0) {
        for (i = 0; i < arg0[4]; i++) {
            if (*(arg0 + i + 5) == arg1) {
                *(arg0 + i + 7) += 1;
                return 1;
            }
        }
    }
    *(arg0 + arg0[4] + 5) = arg1;
    *(arg0 + arg0[4] + 7) += 1;
    arg0[4]++;
    return 1;
}
