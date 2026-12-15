#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8008B264(void) {
    int value;

    /* Fixed non-linked word at 0x801F2670 (see include/ram.h). */
    value = *D_801F2670;
    if (value != 0) {
        D_800B2A50 = value;
        D_800B2ADC = value;
    }
}
