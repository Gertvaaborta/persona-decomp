#include "types.h"
#include "end.h"

int func_800990E4(int arg0) {
    u_int *entry;
    u_int addr;
    u_int header;
    u_int base;

    base = (u_int)arg0 << D_800ADBA8;
    for (entry = D_800ADBE4;; entry += 2) {
        header = *entry;
        if ((header & 0x80000000) != 0) {
            continue;
        }
        if ((header & 0x40000000) != 0) {
            break;
        }
        addr = header & 0x0FFFFFFF;
        if (addr >= base) {
            return 1;
        }
        if (base < addr + entry[1]) {
            return 1;
        }
    }
    return 0;
}
