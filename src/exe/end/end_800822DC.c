#include "types.h"
#include "end.h"

int D_800ADEE4;
int D_800ADEE8;
int D_800ADEEC;
int D_800ADEF0;
int D_800ADF14;
int D_800ADF54;
int D_800ADF60;

int func_800822DC(u_char *arg0, int arg1, int arg2, int arg3) {
    EndRect rect;

    func_800885F0(arg0 + 4, &D_8010FF5C);
    D_8010FF5C.unk_04 = rect.x = arg2;
    D_8010FF5C.unk_06 = rect.y = (arg3 & 1) << 8;
    rect.w = D_8010FF5C.unk_08;
    rect.h = D_8010FF5C.unk_0A;
    func_80084B20(&rect, D_8010FF5C.unk_0C);
    if (arg1 == 0) {
        if ((D_8010FF5C.unk_00 >> 3) & 1) {
            D_8010FF5C.unk_10 = rect.x = 0;
            D_8010FF5C.unk_12 = rect.y = arg3 + 0x1E0;
            rect.w = D_8010FF5C.unk_14;
            rect.h = D_8010FF5C.unk_16;
            func_80084B20(&rect, D_8010FF5C.unk_18);
        }
    }
}

void func_800823DC(EndSpriteHalf *arg0, int arg1, int arg2, int arg3, int arg4, int arg5) {
    arg0->flags = ((arg2 & 0x7F) << 24) | ((arg2 & 0x80) ? (u_long)0xC0000000 : (u_long)0x40000000);
    arg0->unk_08 = arg1;
    arg0->unk_0A = D_8010FF5C.unk_0A;
    arg0->unk_18 = ((u_short)arg1) >> 1;
    arg0->unk_1A = D_8010FF5C.unk_0A >> 1;
    arg0->unk_0C = arg5;
    arg0->unk_0E = 0;
    arg0->unk_0F = 0;
    arg0->unk_10 = D_8010FF5C.unk_10;
    arg0->unk_12 = D_8010FF5C.unk_12;
    arg0->fade_14 = 0;
    arg0->fade_15 = 0;
    arg0->fade_16 = 0;
    arg0->unk_20 = 0;
    arg0->unk_1C = 0x1000;
    arg0->unk_1E = 0x1000;
    arg0->unk_04 = arg3;
    arg0->unk_06 = arg4;
}

void func_80082484(void) {
    int i;
    int tmp;

    D_800ADF14 = func_80088214();
    func_800886D4(&D_80103A20[D_800ADF14 * 0x1000]);
    func_8008854C(0, 0, &D_80105EB0[D_800ADF14]);
    for (i = 0; i < 2; i++) {
        func_800871EC(&D_80105BE4[0].first + D_800ADF54 * 2 + i, &D_80105EB0[D_800ADF14], 2);
    }
    func_800871EC(&D_80105C74[0], &D_80105EB0[D_800ADF14], 1);
    func_800871EC(&D_80105C74[1], &D_80105EB0[D_800ADF14], 1);
    for (i = 0; i < 2; i++) {
        func_800871EC(&D_80105CBC[0].first + D_800ADF60 * 2 + i, &D_80105EB0[D_800ADF14], 0);
    }
    if (D_800ADEF0 != 0) {
        func_800871EC(&D_80105B7C, &D_80105EB0[D_800ADF14], 0);
    }
    D_800ADEE8 = D_800ADEE4;
    D_800ADEE4 = func_8008C934(1);
    tmp = D_800ADEE4;
    D_800ADEEC = tmp ^ (tmp & D_800ADEE8);
    func_800848F8(0);
    func_8008C9C4(2);
    func_800883C8();
    func_8008782C(0, 0, 0, &D_80105EB0[D_800ADF14]);
    func_80088528(&D_80105EB0[D_800ADF14]);
}
