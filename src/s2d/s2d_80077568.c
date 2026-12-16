#include "types.h"
#include "ram.h"
#include "s2d.h"

u_char func_80077568(short arg0) {
    RamUnk1DAC *rec;
    int i;

    /* Fixed non-linked 0x801F1DAC shared RAM table (see include/ram.h). */
    rec = &D_801F1DAC[arg0];
    for (i = 6; i >= 0; i--) {
        if (rec->unk_2D[i] != 0) {
            return i;
        }
    }
    return 0xFF;
}
