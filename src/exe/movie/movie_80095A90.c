#include "types.h"
#include "movie.h"

int func_80095A90(int arg0) {
    MovieMemRange *range;
    u_int address;
    u_int start;

    address = (u_int)arg0 << D_800A9B44;
    range = D_800A9B80;
    while (1) {
        /* 0x80000000 skips an entry; 0x40000000 marks the end of the list. */
        if ((range->start & 0x80000000) == 0) {
            if ((range->start & 0x40000000) != 0) {
                break;
            }
            start = range->start & 0x0FFFFFFF;
            if (start >= address) {
                return 1;
            }
            if (address < start + range->size) {
                return 1;
            }
        }
        range += 1;
    }
    return 0;
}
