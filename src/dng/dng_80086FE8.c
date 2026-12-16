#include "types.h"
#include "ram.h"
#include "dng.h"

u_char func_80086FE8(short arg0) {
    RamUnk1DAC *entry;
    int i;

    /* Fixed non-linked 0x801F1DAC record table (see include/ram.h). */
    entry = &D_801F1DAC[arg0];
    for (i = 6; i >= 0; i--) {
        if (entry->unk_2D[i] != 0) {
            return i;
        }
    }
    return 0xFF;
}
