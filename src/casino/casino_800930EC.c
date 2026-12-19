#include "types.h"
#include "casino.h"

short func_800930EC(CasinoUnkF0 *arg0) {
    double position;
    double step;

    step = arg0->unk_B0;
    step *= 0.1;
    position = arg0->unk_68;
    position += step;
    arg0->unk_68 = position;
    return (short)position;
}
