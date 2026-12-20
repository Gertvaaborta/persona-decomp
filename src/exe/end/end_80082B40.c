#include "types.h"
#include "end.h"

void func_80082B40(Unk80082CBC *movie) {
    u_char *frame;
    int timeout;

    timeout = 0x800000;
    while ((frame = func_80082BC8()) == NULL) {
        if (--timeout == 0) {
            return;
        }
    }
    movie->buffer_index = movie->buffer_index == 0;
    func_800840F8(frame, movie->buffers[movie->buffer_index]);
    func_8008BBA4(frame);
}
