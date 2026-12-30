#include "types.h"
#include "movie.h"

u_int func_80083CB8(MovieGpuPacket *arg0, short *arg1) {
    u_int result;

    arg0->len = 2;
    result = func_80084214(arg1[0], arg1[1]);
    arg0->code[0] = result;
    arg0->code[1] = 0;
    return result;
}
