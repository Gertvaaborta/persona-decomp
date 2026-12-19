#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80084280(void) {
    u_short *table;
    u_short first;
    u_short second;
    u_short count;
    u_short bits;
    u_short i;
    u_short j;

    table = D_8010AE4C;
    for (i = 0; i < 383; i++) {
        for (j = i + 1; j < 383; j++) {
            first = table[i];
            second = table[j];
            if ((first & 0x1FF) == (second & 0x1FF)) {
                count = (first >> 9) + (second >> 9);
                if (count >= 100) {
                    count = 99;
                }
                table[i] = (count << 9) + (first & 0x1FF);
                table[j] = 0;
            }
        }
    }
    for (i = 0; i < 383; i++) {
        bits = table[i];
        if ((bits >> 9) == 0 || (bits & 0x1FF) == 0) {
            table[i] = 0;
        }
    }
    for (i = 0; i < 383; i++) {
        if (table[i] == 0) {
            for (j = i + 1; j < 383; j++) {
                bits = table[j];
                if (bits != 0) {
                    table[i] = bits;
                    table[j] = 0;
                    break;
                }
            }
        }
    }
}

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

void func_800845D8(void) {
    u_short *src_table;
    u_short *dst_table;
    u_short *entry;
    u_short value;
    short index;
    short i;

    src_table = D_8010AE4C;
    dst_table = D_801F267C;
    for (i = 0; i < 383; i++) {
        value = src_table[i];
        if (value != 0) {
            index = func_80084518(value & 0x1FF);
            if (index >= 0) {
                dst_table[index] = src_table[i];
                continue;
            }
            entry = &src_table[i];
            do {
                index++;
                value = dst_table[index];
            } while ((value & 0x1FF) != 0 && (value >> 9) != 0);
            dst_table[index] = *entry;
        }
    }
}
