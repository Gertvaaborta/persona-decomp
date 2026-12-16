#include "types.h"
#include "s2d.h"

int func_80082674(void) {
    int i;
    u_char id;
    int more;

    i = 0;
    do {
        id = (u_char)i;
        if (func_800826CC(id) != 0) {
            return id;
        }
        i++;
        /* extra temp. `return 0` emits addu $v0, $zero, $zero, but the
         * failed `(u_char)i < 25` already leaves 0 in $v0 (retail has no zeroing). */
        more = (u_char)i < 25;
    } while (more);
    return more;
}
