#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800843D4(int arg0, int arg1) {
    u_short *table;
    short index;
    u_short bits;
    short count;
    int packed;
    int id;

    table = D_8010AE4C;
    index = func_80084578(arg0 & 0xFFFF);
    if (index < 0) {
        do {
            index++;
            bits = table[index];
        } while ((bits >> 9) != 0 && (bits & 0x1FF) != 0);
        table[index] = 0;
    }
    id = arg0 & 0x1FF;
    count = arg1 + (table[index] >> 9);
    if (count >= 100) {
        count = 99;
    }
    packed = count << 9;
    table[index] = id + packed;
}

void func_800844A4(int arg0, int arg1) {
    u_short *table;
    short index;
    int count;
    int packed;

    table = D_8010AE4C;
    index = func_80084578(arg0 & 0xFFFF);
    count = (table[index] >> 9) - arg1;
    packed = (short)count << 9;
    table[index] = (arg0 & 0x1FF) + packed;
}

short func_80084518(u_short arg0) {
    u_short *table;
    short i;

    /* Fixed non-linked 0x801F267C work RAM table (see include/ram.h). */
    table = D_801F267C;
    for (i = 0; i < 383; i++) {
        if ((table[i] & 0x1FF) == arg0) {
            return i;
        }
    }
    return -1;
}

short func_80084578(u_short arg0) {
    u_short *table;
    short i;

    /* Fixed non-linked 0x8010AE4C buffer outside linked sections (see include/ram.h). */
    table = D_8010AE4C;
    for (i = 0; i < 383; i++) {
        if ((table[i] & 0x1FF) == arg0) {
            return i;
        }
    }
    return -1;
}
