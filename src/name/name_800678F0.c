#include "types.h"
#include "name.h"

int func_800678F0(void) {
    int index;
    int i;
    u_long data;
    u_char saved;
    u_char value;

    index = func_80033798();
    func_80034D34(D_8006A0E0 + (index << 15));
    func_80034920(0, 0, (u_long *)&D_8007A0E0[index]);
    if (D_800683AE == 1) {
        func_8003191C((u_long *)&D_8006A098, (u_long *)&D_8007A0E0[index], 1);
        func_8003191C((u_long *)&D_8006A0BC, (u_long *)&D_8007A0E0[index], 1);
    }
    func_8003191C((u_long *)&D_8007A224, (u_long *)&D_8007A0E0[index], 1);
    func_8003191C((u_long *)&D_8007A1D0, (u_long *)&D_8007A0E0[index], 1);
    if ((D_8007A248 & 7) == 0) {
        D_8007AEC0[0] ^= 0x80000000;
    }
    for (i = 0; i < 50; i++) {
        if ((D_8007A108[i] & 0x80) == 0) {
            if ((D_8007A108[i] & 0x40) != 0) {
                func_80032B10((u_long *)&D_8007A7DC[i], (u_long *)&D_8007A0E0[index],
                              D_8007A108[i] & 0xF);
                continue;
            }
            func_8003301C((u_long *)&D_8007A7DC[i], (u_long *)&D_8007A0E0[index],
                          D_8007A108[i] & 0xF);
        }
    }
    func_8002D0BC(0);
    func_80025650(0);
    /* Volatile access to D_800683ED keeps the call's constant arguments out of
     * the branch delay slot; value avoids repeated volatile loads. */
    saved = D_800683EC;
    D_8007A248++;
    if ((saved == 1) | (saved == 0x1F)) {
        D_800683ED ^= 0xFE;
    }
    value = D_800683ED;
    D_800683EC = saved + value;
    data = (((u_char)(saved + value)) << 5) | (((u_char)(saved + value)) << 10);
    func_80067C74(271, 482, 1, 1, &data);
    func_80067B54();
    func_8003394C();
    func_8003365C(0, 0, 0, (u_long *)&D_8007A0E0[index]);
    return func_800348FC((u_long *)&D_8007A0E0[index]);
}
