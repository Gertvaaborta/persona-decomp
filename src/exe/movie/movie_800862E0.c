#include "types.h"
#include "movie.h"

typedef struct MovieUnk1C {
    /* 0x00 */ u_char unk_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char unk_04[3];
    /* 0x07 */ u_char unk_07;
    /* 0x08 */ u_int unk_08[4];
    /* 0x18 */ u_int unk_18;
} MovieUnk1C;

void func_800862E0(MovieUnk1C *arg0) {
    arg0->unk_03 = 6;
    arg0->unk_07 = 0x4C;
    arg0->unk_18 = 0x55555555;
}
