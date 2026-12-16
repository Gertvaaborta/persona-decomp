#include "types.h"
#include "adv.h"

int func_800A3420(short arg0, short arg1) {
    u_char *entry;
    int i;

    entry = D_8004B6D4[arg0].unk_00;
    for (i = 0; i < 6; i++) {
        if (entry[i] == arg1) {
            return 1;
        }
    }
    return 0;
}
