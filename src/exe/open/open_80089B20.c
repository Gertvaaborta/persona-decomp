#include "types.h"
#include "open.h"

void func_80089B20(int arg0) {
    if (arg0 == 0) {
        func_80093934();
    }
    func_80089DB0(arg0);
}

OpenMdecTables *func_80089B58(OpenMdecTables *arg0) {
    u_long *src;
    u_long *dst;
    int i;

    dst = arg0->quant_y.word;
    src = D_800A0ECC.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = arg0->quant_c.word;
    src = D_800A0F0C.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = arg0->scale.word;
    src = D_800A0F50.word;
    for (i = 31; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    return arg0;
}

OpenMdecTables *func_80089BE4(OpenMdecTables *arg0) {
    u_long *src;
    u_long *dst;
    int i;

    dst = D_800A0ECC.word;
    src = arg0->quant_y.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    dst = D_800A0F0C.word;
    src = arg0->quant_c.word;
    for (i = 15; i != -1; i -= 1) {
        *dst = *src;
        src += 1;
        dst += 1;
    }

    func_80089EAC(&D_800A0EC8, 0x20);
    func_80089EAC(&D_800A0F4C, 0x20);

    return arg0;
}
