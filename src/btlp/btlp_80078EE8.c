#include "types.h"
#include "btlp.h"

void func_80078EE8(int arg0) {
    int prev;

    if (D_800CE9AC != -1) {
        D_800CE998[D_800CE9AC]->unk_04 = -0x100;
    }
    prev = D_800CE9AC;
    D_800CE9AC = arg0;
    D_800CE9B0 = prev;
    func_8007BB08();
}
