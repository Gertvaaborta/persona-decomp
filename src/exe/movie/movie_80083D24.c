#include "types.h"
#include "movie.h"

u_int func_80083D24(MovieGteCommand *arg0, int arg1, int arg2, u_short arg3, u_char *arg4) {
    u_int result;

    arg0->code = 2;
    arg0->word[0] = func_80084020(arg1, arg2, arg3);
    result = func_8008425C(arg4);
    arg0->word[1] = result;
    return result;
}
