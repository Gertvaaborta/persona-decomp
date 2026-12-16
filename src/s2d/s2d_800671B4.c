#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800671B4(void) {
    /* Fixed non-linked record table at 0x800FD650; see include/ram.h. */
    S2dSlot24 *slot;
    int i;
    u_char *counter = &D_800FC00C;

    slot = D_800FD650;
    for (i = 0; i < 512; i++) {
        slot->unk_10 = 0;
        slot->unk_11 = 0;
        slot->unk_12 = 0;
        slot++;
    }
    *counter = 0;
}

int func_800671EC(int arg0, int arg1) {
    /* Fixed non-linked byte at 0x800FC00C; see include/ram.h.
     * counter is declared last so CC1PSX keeps that pointer in $a2; declaring it
     * first swaps $a2/$a3. */
    int sum;
    int clamped = 0;
    u_char *counter = &D_800FC00C;

    arg0 &= 0xFF;
    arg1 &= 0xFF;
    sum = *counter + arg0;
    if (arg1 < sum) {
        sum = arg1;
        clamped = 1;
    }
    *counter = sum;
    return clamped;
}

int func_80067224(int arg0, int arg1) {
    /* Fixed non-linked byte at 0x800FC00C; see include/ram.h.
     * counter is declared last so CC1PSX keeps that pointer in $a2; declaring it
     * first swaps $a2/$a3. */
    int diff;
    int clamped = 0;
    u_char *counter = &D_800FC00C;

    arg0 &= 0xFF;
    arg1 &= 0xFF;
    diff = *counter - arg0;
    if (diff < arg1) {
        diff = arg1;
        clamped = 1;
    }
    *counter = diff;
    return clamped;
}
