#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_80082290(u_char arg0) {
    AdvUnk60 *slot;
    RamUnk1DAC *item;
    u_char i;

    slot = &D_801F1BCC[arg0];
    func_80068B08(D_8010F67C, 0, 10, 3, 40);
    for (i = 0; i < 3; i++) {
        item = &D_801F1DAC[slot->unk_58[i]];
        if (item->unk_18 != 0) {
            func_80068A20(item->unk_19, D_8010F58C + (i + 3) * 40, 0, 10);
        }
    }
}

void func_80082374(void) {
    volatile u_char *slots;
    u_char i;
    u_char slot;
    u_char empty;

    /* The volatile stores keep the first loop increment out of the branch
     * delay slot; reads use the non-volatile view of the fixed table. */
    slots = D_8010B34C;
    for (i = 0; i < 25; i++) {
        if (((u_char *)slots)[i] != 0xFF && D_800BA228 < ((u_char *)slots)[i]) {
            slots[i] = 0xFF;
        }
    }
    i = 0;
    empty = 0xFF;
    do {
        if ((u_char)func_800825CC(i) == empty) {
            slot = 0;
            while (func_800826CC(slot) == 0) {
                slot++;
            }
            slots[slot] = i;
        }
        i++;
    } while (i <= D_800BA228);
}

void func_80082460(void) {
    func_80082374();
    func_80082568();
    func_80082824();
    func_80082D5C();
}

void func_80082498(u_char arg0) {
    u_char i;
    u_char *slots;

    slots = D_8010B380;
    for (i = 0; i < 5; i++) {
        slots[i] = func_80082614(i, arg0);
    }
    func_80082824();
}
