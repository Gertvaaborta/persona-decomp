#include "types.h"
#include "movie.h"

typedef struct MovieMdecCmd {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_int unk_04;
    /* 0x08 */ u_int unk_08;
    /* 0x0C */ u_int unk_0C;
    /* 0x10 */ u_int unk_10;
} MovieMdecCmd;

typedef union MovieFrameDims {
    u_int word;
    struct {
        short unk_04;
        short unk_06;
    } half;
} MovieFrameDims;

typedef struct MovieFrameHeader {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ MovieFrameDims dims;
} MovieFrameHeader;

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
