#include "types.h"
#include "ram.h"
#include "btlp.h"

int func_800759E4(int arg0, int arg1) {
    u_char *base;
    int off;
    int index;
    u_short id;
    u_short *table;

    /* Fixed non-linked 0x801C0000 archive buffer (see include/ram.h). */
    index = arg1 * 14 + arg0;
    table = D_800EB460->unk_3B4;
    table += index;
    id = *table;
    base = D_801C0000;
    off = *(int *)base;
    return *(int *)(base + (id * 4 + off)) + (int)base + off;
}
