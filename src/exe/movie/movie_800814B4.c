#include "types.h"
#include "movie.h"

void func_800814B4(MovieUnk *movie) {
    u_char *frame;
    int timeout;

    timeout = 0x800000;
    while ((frame = func_8008153C()) == NULL) {
        if (--timeout == 0) {
            return;
        }
    }
    movie->buffer_index = movie->buffer_index == 0;
    func_8008272C(frame, movie->buffers[movie->buffer_index]);
    func_80089EEC(frame);
}
