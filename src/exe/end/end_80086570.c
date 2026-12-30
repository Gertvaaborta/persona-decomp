#include "types.h"
#include "end.h"

u_char func_80086570(u_int arg0) {
    *D_800ABF38 = arg0;
    D_80100CB0[arg0 >> 24] = arg0;
    return arg0 >> 24;
}
