#include "types.h"
#include "movie.h"

int func_80086404(MovieMdecCmd *arg0, MovieFrameHeader *arg1) {
    int q;
    int count;

    q = (arg1->dims.half.unk_04 * arg1->dims.half.unk_06 + 1) / 2;
    count = q + 4;
    if ((u_int)(q - 1) >= 0xB) {
        count = 0;
    }
    arg0->unk_04 = 0x01000000;
    arg0->unk_03 = count;
    arg0->unk_08 = 0xA0000000;
    arg0->unk_0C = arg1->unk_00;
    arg0->unk_10 = arg1->dims.word;
    return arg0->unk_10;
}
