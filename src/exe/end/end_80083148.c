#include "types.h"
#include "end.h"

void func_80083148(int arg0) {
    if (arg0 == 0) {
        func_8008CBB8();
    }
    func_800833D8(arg0);
}

EndMdecTables *func_80083180(EndMdecTables *arg0) {
    u_long *src;
    u_long *dst;
    int i;

    dst = arg0->quant_y.word;
    src = D_8009AC58.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = arg0->quant_c.word;
    src = D_8009AC98.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = arg0->scale.word;
    src = D_8009ACDC.word;
    for (i = 31; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    return arg0;
}

EndMdecTables *func_8008320C(EndMdecTables *arg0) {
    u_long *src;
    u_long *dst;
    int i;

    dst = D_8009AC58.word;
    src = arg0->quant_y.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = D_8009AC98.word;
    src = arg0->quant_c.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    func_800834D4(&D_8009AC54, 0x20);
    func_800834D4(&D_8009ACD8, 0x20);
    return arg0;
}
