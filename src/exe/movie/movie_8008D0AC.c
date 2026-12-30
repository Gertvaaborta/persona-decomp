#include "types.h"
#include "movie.h"

int func_8008D0AC(short arg0, short arg1, u_char arg2) {
    MovieWorkAC *work;

    work = D_8010BD8C[arg0] + arg1;
    work->unk_2C[work->unk_12] = arg2;
    work->unk_88 = func_8008E8A0(arg0, arg1);
    return work->unk_88;
}
