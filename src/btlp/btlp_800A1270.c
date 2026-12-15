#include "types.h"
#include "ram.h"
#include "btlp.h"

int func_800A1270(void) {
    /* Fixed non-linked pointer at 0x8005ED98 (see include/ram.h). */
    D_8005ED98[0xD1] = 5;
    return 0;
}
