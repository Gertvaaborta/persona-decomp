#include "types.h"
#include "btlp.h"

int func_800953A4(BtlpUnk49 *arg0) {
    u_int bits;

    bits = D_800CF6EC[arg0->unk_4A];
    bits &= 1 << arg0->unk_49;
    return bits == 0;
}

void func_800953D0(void) {
    int i;
    int type;

    for (i = 0; i < 5; i++) {
        if (D_8005ED38[i].unk_3E != 0 && D_8005ED38[i].unk_49 != 0x11 &&
            !(D_8005ED38[i].unk_64 & 0x4000) && func_800953A4(&D_8005ED38[i]) == 0) {
            if (D_8005ED38[i].unk_B8 != 3) {
                D_8005ED38[i].unk_B8 = 3;
                switch (D_8005ED38[i].unk_49) {
                case 0x15:
                    type = 0;
                    break;
                case 0x16:
                    type = 1;
                    break;
                default:
                    type = 6;
                    break;
                }
                func_800ADD08(i, 1, type);
            }
        } else {
            D_8005ED38[i].unk_B8 = 0;
        }
    }
}
