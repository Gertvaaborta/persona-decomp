#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80093C04(void) {
    u_short *table;
    u_short i;
    u_short j;

    table = D_800EAE4C;
    for (i = 0; i < 0x17F; i++) {
        for (j = i + 1; j < 0x17F; j++) {
            u_short bits;
            u_short other;
            u_int count;
            u_int id;

            bits = table[i];
            other = table[j];
            id = bits & 0x1FF;
            if (id == (other & 0x1FF)) {
                count = (bits >> 9) + (other >> 9);
                if (count >= 100) {
                    count = 99;
                }
                table[i] = (count << 9) + id;
                table[j] = 0;
            }
        }
    }

    for (i = 0; i < 0x17F; i++) {
        u_short bits;

        bits = table[i];
        if ((bits >> 9) == 0 || (bits & 0x1FF) == 0) {
            table[i] = 0;
        }
    }

    for (i = 0; i < 0x17F; i++) {
        if (table[i] == 0) {
            for (j = i + 1; j < 0x17F; j++) {
                u_short scan;

                scan = table[j];
                if (scan != 0) {
                    table[i] = scan;
                    table[j] = 0;
                    break;
                }
            }
        }
    }
}

void func_80093D58(int arg0, int arg1) {
    u_short *table;
    short index;
    u_short bits;
    short count;
    int packed;
    int id;

    table = D_800EAE4C;
    index = func_80093EFC(arg0 & 0xFFFF);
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

void func_80093E28(int arg0, int arg1) {
    u_short *table;
    short index;
    int count;
    int packed;

    table = D_800EAE4C;
    index = func_80093EFC(arg0 & 0xFFFF);
    count = (table[index] >> 9) - arg1;
    packed = (short)count << 9;
    table[index] = (arg0 & 0x1FF) + packed;
}

short func_80093E9C(u_short arg0) {
    /* 0x801F267C is fixed work RAM, lui+ori in DNG text with no reloc. */
    u_short *table = D_801F267C;
    short i;

    for (i = 0; i < 383; i++) {
        if ((table[i] & 0x1FF) == arg0) {
            return i;
        }
    }
    return -1;
}

short func_80093EFC(u_short arg0) {
    /* 0x800EAE4C is fixed work RAM past the DNG image, lui+ori with no reloc. */
    u_short *table = D_800EAE4C;
    short i;

    for (i = 0; i < 383; i++) {
        if ((table[i] & 0x1FF) == arg0) {
            return i;
        }
    }
    return -1;
}

void func_80093F5C(void) {
    u_short *src_table;
    u_short *dst_table;
    u_short *entry;
    u_short value;
    short index;
    short i;

    src_table = D_800EAE4C;
    dst_table = D_801F267C;
    for (i = 0; i < 383; i++) {
        value = src_table[i];
        if (value != 0) {
            index = func_80093E9C(value & 0x1FF);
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
