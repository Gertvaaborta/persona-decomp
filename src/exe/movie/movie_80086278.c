#include "types.h"
#include "movie.h"

typedef struct MoviePrimHeader {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char pad_04[3];
    /* 0x07 */ u_char unk_07;
} MoviePrimHeader;

void func_80086278(MoviePrimHeader *arg0) {
    arg0->unk_03 = 3;
    arg0->unk_07 = 0x40;
}
