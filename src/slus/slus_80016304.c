#include "types.h"
#include "ram.h"
#include "slus.h"

void func_80016304(void) {
    /* Fixed non-linked 0x80140000 staging buffer (see include/ram.h). */
    func_80011C38(str_80010258, D_80140000);
}
