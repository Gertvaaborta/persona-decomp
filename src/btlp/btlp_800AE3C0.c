#include "types.h"
#include "btlp.h"

int func_800AE3C0(int arg0) {
    u_char index;

    index = D_8005ED8F[arg0].unk_00;
    if (index == 0xFF) {
        return -1;
    }
    return D_8005ED90[arg0].unk_00[index];
}
