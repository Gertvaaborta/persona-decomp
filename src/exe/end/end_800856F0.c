#include "types.h"
#include "end.h"

int func_800856F0(Unk800856F0 *arg0, int arg1, int arg2, u_short arg3, u_char *arg4) {
    int ret;

    arg0->unk_03 = 2;
    arg0->unk_04 = func_800859EC(arg1, arg2, arg3);
    ret = func_80085C28(arg4);
    arg0->unk_08 = ret;
    return ret;
}
