#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800AC620(int arg0) {
    /* Fixed non-linked 0x801F2674 counter (see include/ram.h). */
    *D_801F2674 -= arg0;
}

void func_800AC63C(int arg0) {
    /* Fixed non-linked 0x801F2678 counter (see include/ram.h). */
    *D_801F2678 -= arg0;
}
