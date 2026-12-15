#include "types.h"
#include "btlp.h"

void func_80067AB8(u_char *arg0, u_char *arg1) {
    int term;

    /* goto. for(;;) and do/while(1) rotate into a peeled bne loop under CC1PSX
     * -O2. The terminator local keeps 0xFF in a register ahead of the j-back. */
    term = 0xFF;
loop:
    *arg0++ = *arg1;
    if (*arg1 != term) {
        arg1++;
        goto loop;
    }
}
