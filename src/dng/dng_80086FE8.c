#include "types.h"
#include "ram.h"
#include "dng.h"

typedef struct DngRecord {
    /* 0x00 */ u_char unk_00[0x2D];
    /* 0x2D */ u_char unk_2D[7];
    /* 0x34 */ u_char unk_34[0x0C];
} DngRecord;

u_char func_80086FE8(short arg0) {
    DngRecord *entry;
    int i;

    /* Fixed non-linked 0x801F1DAC record table (see include/ram.h). */
    entry = (DngRecord *)D_801F1DAC + arg0;
    for (i = 6; i >= 0; i--) {
        if (entry->unk_2D[i] != 0) {
            return i;
        }
    }
    return 0xFF;
}
