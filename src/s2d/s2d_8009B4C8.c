#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

void func_8009B4C8(void) {
    char *digit;

    /* Fixed non-linked 0x801F5350 shared RAM byte (see include/ram.h). */
    digit = D_800A9A9E;
    *digit = D_801F5350 + 0x30;
    /* Slot digit is the 11th byte of the path, 10 bytes before this pointer. */
    func_80012C8C(D_800B7B04, digit - 10);
    func_80026600(0x15, D_800B7B04, 0);
}
