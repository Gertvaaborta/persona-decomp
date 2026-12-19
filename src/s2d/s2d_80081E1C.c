#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80081D68(u_char arg0, u_char arg1, u_char arg2) {
    RamUnk44 *entry;
    u_char end;
    u_char i;

    end = arg1;
    for (i = arg0; end >= i; i++) {
        entry = &D_800FC10C[i];
        if (i == arg2) {
            func_800672FC(i, 0x80);
            entry->unk_18 = 2;
        } else {
            func_800672FC(i, 0x40);
            entry->unk_18 = 0;
        }
    }
}

void func_80081E1C(void) {
}
