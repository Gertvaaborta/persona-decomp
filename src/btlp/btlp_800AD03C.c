#include "types.h"
#include "ram.h"
#include "slus.h"
#include "btlp.h"

u_short *func_800ACEF4(void) {
    u_short *entry;
    u_short bits;
    int id;
    int count;

    entry = D_801F267C;
    do {
        bits = *entry;
        id = bits & 0x1FF;
        count = bits >> 9;
        if (id != 0 && id < 0x56 && count != 0 && (D_800448CA[id].flags & 0x80) != 0) {
            return entry;
        }
        entry++;
    } while (entry <= D_801F2979);
    return NULL;
}

void func_800ACF60(void) {
    u_short *entry;
    u_short *backup;
    u_short bits;
    int id;
    int count;
    int i;

    entry = D_801F267C;
    backup = D_8005FB7C;
    for (i = 0; i < 0x17E; i++) {
        bits = *entry;
        id = bits & 0x1FF;
        count = bits >> 9;
        if (id != 0 && count != 0 && (D_800448CA[id].flags & 0x80) != 0) {
            *backup = bits;
            backup++;
        }
        entry++;
    }
}

void func_800ACFCC(void) {
    u_short *entry;
    u_short *backup;
    u_short bits;
    u_short scan;
    int id;
    int count;
    int i;

    entry = D_801F267C;
    backup = D_8005FB7C;
    for (i = 0; i < 0x50; i++) {
        bits = *backup;
        id = bits & 0x1FF;
        if (bits != 0) {
            count = bits >> 9;
            do {
                scan = *entry;
                entry++;
            } while ((scan & 0x1FF) != (u_short)id);
            entry--;
            if (count != 0) {
                *entry = *backup;
            } else {
                *entry = 0;
            }
        }
        backup++;
    }
}

void func_800AD03C(void) {
    D_800D23AC = 1;
    func_800AD0C0(D_800D1EE4);
    D_800F71C8 = func_800A96D4(D_800E2190, D_800D257C);
}

void func_800AD090(void) {
    D_800D23AC = 0;
    func_800A985C(D_800F71C8);
}
