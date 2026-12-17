#include "types.h"
#include "atlus.h"

AtlusMdecTables *func_800818D8(AtlusMdecTables *arg0) {
    u_long *src;
    u_long *dst;
    int i;

    dst = arg0->quant_y.word;
    src = D_80096C48.word;
    /* 15..-1 countdown matches; struct copy unrolls and i < 16 uses slti. */
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = arg0->quant_c.word;
    src = D_80096C88.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = arg0->scale.word;
    src = D_80096CCC.word;
    for (i = 31; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    return arg0;
}

AtlusMdecTables *func_80081964(AtlusMdecTables *arg0) {
    u_long *src;
    u_long *dst;
    int i;

    dst = D_80096C48.word;
    src = arg0->quant_y.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = D_80096C88.word;
    src = arg0->quant_c.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    func_80081C2C(&D_80096C44, 0x20);
    func_80081C2C(&D_80096CC8, 0x20);
    return arg0;
}
