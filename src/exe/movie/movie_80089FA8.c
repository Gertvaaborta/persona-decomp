#include "types.h"
#include "movie.h"

int func_80089FA8(int arg0, u_int arg1) {
    u_int i;
    int cond;

    for (i = 0; i < arg1;) {
        D_8010C630[i + arg0][0] = 0;
        i++;
        cond = i < arg1;
        if (!cond) {
            break;
        }
    }
    return cond;
}
