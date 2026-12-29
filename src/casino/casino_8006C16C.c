#include "types.h"
#include "slus.h"
#include "casino.h"

void func_8006C16C(CasinoTransform *arg0) {
    MATRIX mat;

    func_8002A9A8(&arg0->rot, &mat);
    func_8002A258(&mat, &arg0->trans);
    func_8002A288(&mat, &arg0->scale);
    func_8002A3E8(&mat);
    func_8002A3B8(&mat);
}

/* K&R u_short parameters keep the retail lhu stack loads; ANSI int parameters emit lw. */
void func_8006C1C0(arg0, arg1, arg2, arg3, arg4, arg5) u_char *arg0;
int arg1, arg2, arg3;
u_short arg4, arg5;
{
    D_800A9924.unk_00 = arg1;
    D_800A9924.unk_02 = arg2;
    D_800A9924.unk_04 = arg3;
    D_800A9924.unk_08 = arg0;
    D_800A9924.unk_06 = arg4;
    D_800A9924.unk_0C = arg5;
    func_8006C234(D_800A9924);
}
