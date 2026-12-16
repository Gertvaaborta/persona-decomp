#include "types.h"
#include "adv.h"

void func_8009061C(AdvPair8 *entry, u_char count) {
    for (; count != 0; count--) {
        entry->unk_00 = 0xFF;
        entry->unk_01 = 0xFF;
        entry++;
    }
}
