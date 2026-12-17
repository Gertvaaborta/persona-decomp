#include "types.h"
#include "movie.h"

void func_8008177C(int arg0) {
    if (arg0 == 0) {
        func_8008AF00();
    }
    func_80081A0C(arg0);
}

MovieMdecTables *func_800817B4(MovieMdecTables *arg0) {
    u_long *src;
    u_long *dst;
    int i;

    dst = arg0->quant_y.word;
    src = D_80096BFC.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = arg0->quant_c.word;
    src = D_80096C3C.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = arg0->scale.word;
    src = D_80096C80.word;
    for (i = 31; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    return arg0;
}

MovieMdecTables *func_80081840(MovieMdecTables *arg0) {
    u_long *src;
    u_long *dst;
    int i;

    dst = D_80096BFC.word;
    src = arg0->quant_y.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = D_80096C3C.word;
    src = arg0->quant_c.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    func_80081B08(&D_80096BF8, 0x20);
    func_80081B08(&D_80096C7C, 0x20);

    return arg0;
}
