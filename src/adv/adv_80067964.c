#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

void func_80067964(u_short arg0) {
    /* Fixed non-linked 0x801F537C shared RAM table (see include/ram.h). */
    func_8001D964(D_801F537C[arg0]);
    func_8001D304(D_801F537C[arg0], 1, 1);
}

void func_800679B4(u_short arg0, u_short arg1, short arg2) {
    short id;
    int *unk;

    unk = &D_80118020[arg1];
    func_8001BE58(D_801F537C[arg0]);
    id = func_80019AC4(D_80118000 + *unk, (short)D_801F535C[arg2]);
    D_801F537C[arg0] = id;
    func_8001D75C(id, 0x7F, 0x7F);
    func_8001D304(D_801F537C[arg0], 1, 1);
}

void func_80067A68(u_short arg0, u_short arg1, short arg2) {
    D_801F537C[arg0] = func_80019AC4(D_80118000 + D_80118020[arg1], (short)D_801F535C[arg2]);
}

void func_80067AD8(void) {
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

void func_80067B94(void) {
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
