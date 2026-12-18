#include "types.h"
#include "ram.h"
#include "slus.h"
#include "btlp.h"

void func_800690CC(int arg0) {
    func_80012C8C(&D_800EB470, D_800CD134[arg0].name);
    func_80026600(0x15, &D_800EB470, 0);
    D_800CD3EC = 0;
}

void func_8006912C(int arg0, int arg1) {
    u_char result[8];

    if (arg1 == 0) {
        if (D_800CD3EC == 0) {
            while (func_80026590(1, result) != 2) {
                func_80081CFC();
            }
            func_8001203C(D_800EB470.pos, (D_800EB470.size + 0x7FF) / 0x800, D_801C0000);
            while (D_80057028 != -1) {
                func_80081CFC();
            }
            D_800CD3EC = 1;
        }
    } else {
        func_80011EFC(D_800CD134[arg0].name, D_801C0000);
    }
    D_800EB460 = (BtlpArchive *)(D_801C0000 + *(int *)(D_801C0000 + 8));
}
