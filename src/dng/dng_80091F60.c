#include "types.h"
#include "ram.h"
#include "dng.h"

int func_80091F60(u_char arg0) {
    u_char *table;
    u_char i;

    /* Fixed 25-byte table at 0x800EB34C, outside DNG.BIN (see include/ram.h).
     * A local base is required: D_800EB34C[i] folds into lbu+offset (13/19). */
    table = D_800EB34C;
    for (i = 0; i < 25; i++) {
        if (table[i] == arg0) {
            return i;
        }
    }
    return 0xFF;
}
