#include "types.h"
#include "ram.h"
#include "dng.h"

int func_8008CEA8(void) {
    int index;

    /* 0x801F256C is fixed non-linked high RAM (see include/ram.h). for(;;) avoids
     * peeling index 4 into a constant lbu, which a while loop does at -O2. */
    index = 4;
    for (;;) {
        if (D_801F256C[index & 0xFF] != 0xFF) {
            return index & 0xFF;
        }
        index--;
    }
}
