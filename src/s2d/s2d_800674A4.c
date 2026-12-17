#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

void func_800674A4(int arg0, u_short arg1, int arg2) {
    short *entry;

    /* Fixed non-linked 0x801F538A shared RAM table (see include/ram.h). */
    entry = &D_801F538A[arg1];
    func_8001D964(*entry);
    func_8001D75C(*entry, 0x7F, 0x7F);
    func_8001D304(*entry, 1, 1);
}

void func_80067504(u_short arg0, u_short arg1, short arg2) {
    /* 0x800E0000 and the indexed tables are fixed non-linked RAM (see include/ram.h). */
    D_801F537C[arg0] = func_80019AC4(D_800E0000_BASE + D_800E0020[arg1], (short)D_801F535C[arg2]);
}

void func_80067570(void) {
    u_char *time;

    time = D_801F29BC;
    if (time[3] == 59 && time[2] == time[3] && time[1] == time[2] && time[0] == 99) {
        return;
    }
    if (++time[3] == 60) {
        time[3] = 0;
        if (++time[2] == 60) {
            time[2] = 0;
            if (++time[1] == 60) {
                time[1] = 0;
                time[0]++;
            }
        }
    }
}

void func_8006762C(void) {
    u_char *time;

    time = D_801F29C0;
    if (D_801F29C4 == 0) {
        return;
    }
    if (time[3] == 59 && time[2] == time[3] && time[1] == time[2] && time[0] == 99) {
        return;
    }
    if (++time[3] == 60) {
        time[3] = 0;
        if (++time[2] == 60) {
            time[2] = 0;
            if (++time[1] == 60) {
                time[1] = 0;
                time[0]++;
            }
        }
    }
}
