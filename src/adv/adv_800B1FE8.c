#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800B1F68(u_short arg0, int arg1) {
    u_short *table;
    short index;
    int count;
    int packed;

    table = D_801F267C;
    func_80090158();
    index = func_8008FF24(arg0);
    count = (table[index] >> 9) - arg1;
    packed = (short)count << 9;
    table[index] = (arg0 & 0x1FF) + packed;
    func_80090158();
}

void func_800B1FE8(u_char bit) {
    u_char *byte;
    u_char value;

    /* Fixed non-linked 0x801F2A68 shared RAM bitset (see include/ram.h). */
    byte = &D_801F2A68[bit >> 3];
    value = *byte;
    value |= 1 << (bit & 7);
    *byte = value;
}
