#include "types.h"
#include "name.h"

void func_80066A24(void) {
    if (D_8007A215[D_8007AEE4 * 2] != 0) {
        u_int *flags;
        u_int id;

        flags = &D_8007A1CC;
        id = (D_8007AF00 + 1) & 0xFFFF;
        *flags &= ~0x80;
        func_800681A8(id, D_8007A24C, 2);
        func_80067C74(0x238, 0x20, 4, 0x10, D_8007A24C);
    } else {
        u_int *flags;

        flags = &D_8007A1CC;
        *flags |= 0x80;
    }
}

void func_80066AD8(void) {
    D_800683AE = 0;
    D_8007A1B8[0] &= ~0x80;
    D_8007A1BC &= ~0x80;
    D_8007A130 &= ~0x80;
    D_8007A134 |= 0x80;
    D_8007A1CC |= 0x80;
}
