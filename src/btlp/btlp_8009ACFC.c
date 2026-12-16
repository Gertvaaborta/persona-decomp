#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_8009ACFC(void) {
    short idx;
    u_short a;
    u_short b;

    idx = D_800D1EE8;
    a = D_800D1848[idx * 2];
    b = D_800D184A[idx * 2];
    /* Fixed non-linked 0x801F5350 / 0x801F5355 (see include/ram.h). */
    D_801F5350_U16 = a;
    D_801F5355 = b;
}
