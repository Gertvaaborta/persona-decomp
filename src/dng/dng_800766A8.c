#include "types.h"
#include "ram.h"
#include "dng.h"

int func_800766A8(u_char arg0) {
    u_char *entry;
    int i;
    int sentinel;
    int key;
    u_char id;

    /* Fixed non-linked 0x801F256C / 0x801F1C00 shared RAM (see include/ram.h). */
    /* extra sentinel temp. `id != 0xFF` schedules the ori after the key add (2-insn diff). */
    entry = D_801F256C;
    i = 0;
    sentinel = 0xFF;
    key = arg0 + 1;
    while (i < 5) {
        id = *entry;
        if (id != sentinel && D_801F1C00[id].unk_0A == key) {
            return id;
        }
        i++;
        entry++;
    }
    return -1;
}
