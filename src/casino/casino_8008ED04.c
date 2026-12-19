#include "types.h"
#include "casino.h"

void func_8008EC80(void) {
    /* CC1PSX folds a plain second read of D_800AAC78 into the first load. */
    int *state;

    state = &D_800AAC78;
    if (D_800AAC78 == 0) {
        D_800AC481 = 1;
        D_800AC480 = 1;
    }
    if (*state >= 0) {
        func_800681E8(&D_800A9D78, 2, 4);
        func_80091508();
        func_80091788(D_800AAC8C);
        func_800923C0();
        func_80091C48();
    }
}

void func_8008ED04(void) {
    if (func_800900A8() == 0) {
        D_800AAC78 = -1;
        D_800AA278 = 0x36;
    }
}
