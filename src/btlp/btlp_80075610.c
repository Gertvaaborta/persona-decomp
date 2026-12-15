#include "types.h"
#include "ram.h"
#include "btlp.h"

int func_80075610(void) {
    u_char *entry;
    int i;

    /* Fixed non-linked 0x801F297C shared RAM; retail uses lui+ori, not a linker reloc. */
    entry = D_801F297C;
    for (i = 0; i < 12; i++, entry++) {
        if (*entry == 0) {
            return 1;
        }
    }
    return 0;
}
