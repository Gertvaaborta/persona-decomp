#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80093D30(int wait, int index) {
    int start;
    int size;
    /* Retail keeps an 8-byte stack slot with no accesses to it. */
    u_char unused[8];

    start = D_800F6F58 + D_800DC3F0[index];
    size = D_800DC3F2[index] - D_800DC3F0[index];
    if (wait) {
        func_80093664(&D_80152400, start, size);
        D_800F6CEC = 1;
    } else {
        func_800936E0(&D_80152400, start, size);
    }
}
