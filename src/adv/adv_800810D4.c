#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800810D4(void) {
    int id;
    u_char flag;
    u_short word;

    /* Fixed non-linked 0x801F work RAM (see include/ram.h). */
    id = D_801F5390;
    flag = 1;
    D_801F15F2 = flag;
    func_8001D964(id);
    word = D_800BD134;
    D_801F15FA = flag;
    D_801F15EF = word;
    func_80083954(0);
}
