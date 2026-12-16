#include "types.h"
#include "ram.h"
#include "btlp.h"

int func_800968E8(int arg0) {
    u_short *entry;
    u_int bits;
    int count;
    u_int id;

    /* Fixed non-linked 0x801F267C table; bound 0x801F2979 is lui+ori, not a reloc. */
    entry = D_801F267C;
    do {
        bits = *entry;
        count = bits >> 9;
        id = bits & 0x1FF;
        if (arg0 == id) {
            if (count > 0) {
                count -= 1;
                *entry = arg0 | (count << 9);
                return 1;
            }
        }
        entry += 1;
    } while (entry <= D_801F2979);
    return 0;
}
