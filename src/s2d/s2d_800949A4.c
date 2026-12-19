#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800949A4(int *arg0, int *arg1, int arg2) {
    int i;

    for (i = 0; i < arg2 / 4; i++) {
        *arg0++ = *arg1++;
    }
}

void func_800949E4(void) {
    int index;
    short y;
    int height;
    int size;
    int *bank;

    index = D_800A654C;
    y = (index << 6) + 0x100;
    height = D_800A6550[index];
    size = height << 10;
    bank = (int *)(D_80190000 + (index << 16));
    func_80098968(0x200, y, 0x200, height, D_800D0000);
    func_8009899C(0x200, y, 0x200, height, bank);
    func_8002D0BC(0);
    func_800949A4(bank, D_800D0000, size);
}

void func_80094A9C(void) {
    int x;
    u_int dist;

    dist = 199 - D_800BAEC0;
    if ((dist == 144 && 199 - D_800BACB4 == 145) || (dist == 145 && 199 - D_800BACB4 == 144)) {
        D_800A654C = 3;
    }

    x = D_800BAEC0;
    if ((x == 199 && 199 - D_800BACB4 == 199) || (199 - x == 199 && D_800BACB4 == 199 - x)) {
        D_800A654C = 3;
    }
}

void func_80094B54(void) {
    if (D_800A654C == 3) {
        func_800949E4();
        D_800A654C--;
        func_800949E4();
        D_800A654C--;
        func_800949E4();
        D_800A654C--;
        func_800949E4();
        D_800A654C--;
        D_800BB230 ^= 1;
    }
}
