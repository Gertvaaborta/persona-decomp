#include "types.h"
#include "casino.h"

short func_8009341C(CasinoUnkF0 *arg0) {
    double position;
    double step;

    step = arg0->unk_A0;
    step *= 0.1;
    position = arg0->unk_58;
    position += step;
    arg0->unk_58 = position;
    return (int)position * 11;
}
