#include "types.h"
#include "end.h"

int func_80085684(Unk80085684 *arg0, short *arg1) {
    int result;

    arg0->unk_03 = 2;
    result = func_80085BE0(arg1[0], arg1[1]);
    arg0->unk_04 = result;
    arg0->unk_08 = 0;
    return result;
}
