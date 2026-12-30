#include "types.h"
#include "movie.h"

void func_800831B8(short *pos, u_char *pixels) {
    func_80082F98(D_80080414, pos);
    D_800A7E00->load_image(D_800A7E00->unk_1C, pos, 8, pixels);
}
