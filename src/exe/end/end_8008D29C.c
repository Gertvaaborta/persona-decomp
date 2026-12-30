#include "types.h"
#include "end.h"

void func_8008D29C(u_long *arg0, int arg1) {
    int i;
    /* Retail keeps an 8-byte frame despite having no stack accesses. */
    u_char unused[8];

    i = arg1 - 1;
    if (arg1 != 0) {
        do {
            *arg0++ = 0;
        } while (--i != -1);
    }
}
