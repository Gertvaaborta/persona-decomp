#include "types.h"
#include "ram.h"
#include "end.h"

int D_800ADEF0;
short D_800ADF1C;
short D_800ADF20;
u_short *D_800ADF24;
u_char D_800ADF3C;
int D_800ADF44;
int D_800ADF54;
int D_800ADF58;
int D_800ADF5C;
int D_800ADF60;
volatile int D_800ADF18;

void func_80080EF8(void) {
    u_char buf[8];
    u_char req[8];
    int mode;
    int sel;
    int delta;
    int phase;
    int cmd;
    int idx1;
    int idx2;
    int wait;
    int fade;
    int a, b;
    int base;

    func_80083130();
    func_8008CBB8();
    func_8008485C(0);
    func_80090F24();
    func_8008FFB8();
    func_8008FF88();
    D_800ADF20 = -1;
    D_800ADF1C = -1;
    while (func_800888A4() == 0) {
    }
    func_8008445C(0);
    func_8008C8E4(0);
    func_80087368(0x140, 0xF0, 4, 0, 0);
    mode = D_801F15C2 - 0x30;
    D_800ADF24 = D_8009AB9C[mode];
    while (func_8008A880(D_80105DF0, (u_char *)str_80080000) == 0) {
    }
    base = func_800890B0(D_80105DF0);
    D_800ADF44 = base;
    phase = 0;
    cmd = 0;
    idx1 = 0;
    idx2 = 0;
    wait = 0;
    sel = 0;
    D_800ADF18 = -1;
    D_800ADF54 = 0;
    D_800ADF5C = 0;
    D_800ADF60 = 0;
    func_80088FAC(base + D_8009A2CA[0], buf);
    func_80083004(buf, D_8009A2CC[0] - D_8009A2CA[0], D_80180000);
    func_800822DC(D_80180004, 0, 0x3C0, 2);
    func_800848F8(0);
    D_8010FF5C.unk_0A = 0x20;
    D_8010FF5C.unk_12 = 0x1E2;
    D_8010FF5C.unk_10 = 0;
    func_800823DC(&D_80105B7C, 0x28, 0x80, 0x100, 0xBE, 0xF);
    D_80105B7C.unk_0E = 0x78;
    D_80105B7C.unk_0F = 0x30;

    b = 1;
    a = 0;
    if (mode == 1 && !(D_801F29CD & 1)) {
        if (D_801F29CD & 2) {
            a = 0xE;
            b = 0xD;
        } else if (D_801F29CD & 4) {
            a = 0x10;
            b = 0xF;
        } else if (D_801F29CE & 0x20) {
            a = 0x12;
            b = 0x11;
        }
        D_8009A3F0 = a;
        D_8009A3FC = b;
    } else if (mode == 3 && !(D_801F29EC & 2)) {
        if (D_801F29EC & 1) {
            a = 0x16;
        }
        if (D_801F29EC & 4) {
            a = 0x18;
        }
        D_8009A79A = a;
    }
    func_80081F98();

    for (;;) {
        switch (*D_800ADF24) {
        case 0:
            if (D_800ADF18 == -1 && phase == 0) {
                func_80082244();
                phase = 1;
                D_800ADF24++;
            }
            break;
        case 1:
            if (D_800ADF18 == -1 && phase == 0) {
                func_80082244();
                phase = 2;
                D_800ADF24++;
            }
            break;
        case 2:
            if (D_800ADF18 == -1 && phase == 0) {
                func_80082244();
                phase = 3;
                D_800ADF24++;
            }
            break;
        case 3:
            if (wait == 0 && cmd == 0) {
                D_800ADF24++;
                cmd = *D_800ADF24;
                if (cmd & 1) {
                    D_80105BE4[D_800ADF54].first.flags &= 0x7FFFFFFF;
                    if (D_80105BE4[D_800ADF54].second.unk_04 != 0) {
                        D_80105BE4[D_800ADF54].second.flags &= 0x7FFFFFFF;
                    }
                }
                if (cmd & 2) {
                    D_80105C74[D_800ADF5C].flags &= 0x7FFFFFFF;
                }
                if (cmd & 4) {
                    D_80105CBC[D_800ADF60].first.flags &= 0x7FFFFFFF;
                    if (D_80105CBC[D_800ADF60].second.unk_04 != 0) {
                        D_80105CBC[D_800ADF60].second.flags &= 0x7FFFFFFF;
                    }
                }
                if (cmd & 8) {
                    D_80105B7C.flags &= 0x7FFFFFFF;
                }
                fade = 0;
                delta = 1;
                D_800ADF24++;
            }
            break;
        case 4:
            if (wait == 0 && cmd == 0) {
                delta = -1;
                D_800ADF24++;
                cmd = *D_800ADF24;
                fade = 0x80;
                D_800ADF24++;
            }
            break;
        case 5:
            if (cmd == 0 && wait == 0) {
                D_800ADF24++;
                wait = *D_800ADF24;
                D_800ADF24++;
            }
            break;
        case 6:
            if (cmd == 0 && wait == 0 && D_800ADF18 == -1) {
                D_800ADF24++;
            }
            break;
        case 7:
            if (cmd == 0 && wait == 0) {
                D_800ADF24++;
                D_800ADF58 = *D_800ADF24;
                func_800826B4();
                req[0] = 0x80;
                while (func_80088DDC(0xE, req, 0) == 0) {
                }
                func_800833B4(0);
                func_80088F68(0);
                func_80088B60(0);
                while (func_80088DDC(9, 0, 0) == 0) {
                }
                func_80081F98();
                D_800ADF24++;
            }
            break;
        case 8: {
            int val;
            D_800ADF24++;
            val = *D_800ADF24;
            D_800ADF3C = D_8009ABB0[val];
            if (val != 0x4A) {
                func_800823DC(&D_80105CBC[idx2].second, 0, 0x80, 0, 0, 0);
                func_800823DC(&D_80105CBC[idx2].first, 4 * D_8010FF5C.unk_08, 0x80,
                              D_8009ABFC[D_800ADF3C], D_8009AC18[D_800ADF3C], 0xF);
                val -= 0x46;
                D_80105CBC[idx2].first.unk_0E = D_8009AC34[val];
                D_80105CBC[idx2].first.unk_0F = D_8009AC3C[val];
                D_80105CBC[idx2].first.unk_08 = D_8009AC44[val];
                D_80105CBC[idx2].first.unk_0A = D_8009AC4C[val];
                D_80105CBC[idx2].first.unk_1A = D_8009AC4C[val] >> 1;
                D_80105CBC[idx2].first.unk_10 = 0;
                D_80105CBC[idx2].first.unk_12 = 0x1E2;
                idx2 ^= 1;
            } else {
                D_800ADEF0 = 1;
            }
            D_800ADF24++;
            break;
        }
        case 9:
            if (cmd == 0 && wait == 0 && D_800ADF18 == -1) {
                goto exit_loop;
            }
            break;
        case 11:
            if (cmd == 0 && wait == 0) {
                if (D_800ADF20 != -1) {
                    func_8008FE58(D_800ADF20);
                }
                if (D_800ADF1C != -1) {
                    func_800917B8(D_800ADF1C);
                }
                D_800ADF24++;
                {
                    int offset;
                    int b;
                    offset = D_8009A240[D_800ADF24[0]];
                    b = D_800ADF44;
                    func_80088FAC(b + offset, buf);
                }
                func_80083004(buf, D_8009A240[D_800ADF24[0] + 1] - D_8009A240[D_800ADF24[0]],
                              D_801C0000);
                D_800ADF1C = func_80091894(D_801C0004, -1);
                {
                    int offset;
                    int b;
                    offset = D_8009A240[D_800ADF24[0] + 1];
                    b = D_800ADF44;
                    func_80088FAC(b + offset, buf);
                }
                func_80083004(buf, D_8009A240[D_800ADF24[0] + 2] - D_8009A240[D_800ADF24[0] + 1],
                              D_80140000);
                func_80091D38(D_80140004, D_800ADF1C);
                func_80091DF8(1);
                {
                    int offset;
                    int b;
                    offset = D_8009A240[D_800ADF24[0] + 2];
                    b = D_800ADF44;
                    func_80088FAC(b + offset, buf);
                }
                func_80083004(buf, D_8009A240[D_800ADF24[0] + 3] - D_8009A240[D_800ADF24[0] + 2],
                              D_801D0000);
                D_800ADF20 = func_8008DCC8(D_801D0004, D_800ADF1C);
                func_8009135C(D_800ADF20, 0x7F, 0x7F);
                func_800912B4(D_800ADF20, 1, 1);
                D_800ADF24++;
            }
            break;
        }

        if (D_800ADF18 == -1 && phase != 0) {
            switch (phase) {
            case 1: {
                u_short val;
                func_800822DC(D_80180004, 1, 0x140, idx1);
                val = D_8010FF5C.unk_08;
                phase = 0;
                if (val >= 0x101) {
                    func_800823DC(&D_80105BE4[idx1].first, 0x100, 0x82, 0, 0, idx1 * 16 + 5);
                    func_800823DC(&D_80105BE4[idx1].second, 0x40, 0x82, 0x100, 0, idx1 * 16 + 9);
                } else {
                    func_800823DC(&D_80105BE4[idx1].first, val, 0x82, D_8009ABFC[D_800ADF3C],
                                  D_8009AC18[D_800ADF3C], idx1 * 16 + 5);
                    func_800823DC(&D_80105BE4[idx1].second, 0, 0x82, 0, 0, 0);
                }
                idx1 ^= 1;
                break;
            }
            case 2:
                func_800822DC(D_80180004, 1, 0x280, sel);
                phase = 0;
                func_800823DC(&D_80105C74[sel], 0x95, 0x82, D_8009ABFC[D_800ADF3C],
                              D_8009AC18[D_800ADF3C], sel * 16 + 0xA);
                sel ^= 1;
                break;
            case 3: {
                int val;
                func_800822DC(D_80180004, 0, 0x340, idx2);
                val = D_8010FF5C.unk_08;
                phase = 0;
                if (val * 4 >= 0x101) {
                    func_800823DC(&D_80105CBC[idx2].first, 0x100, 0x80, 0, 0, idx2 * 16 + 0xD);
                    func_800823DC(&D_80105CBC[idx2].second, 0x40, 0x80, 0x100, 0, idx2 * 16 + 0xE);
                } else {
                    func_800823DC(&D_80105CBC[idx2].first, val * 4, 0x80, D_8009ABFC[D_800ADF3C],
                                  D_8009AC18[D_800ADF3C], idx2 * 16 + 0xD);
                    func_800823DC(&D_80105CBC[idx2].second, 0, 0x80, 0, 0, 0);
                }
                idx2 ^= 1;
                break;
            }
            }
        }

        if (cmd != 0) {
            fade += delta * 2;
            if (cmd & 1) {
                D_80105BE4[D_800ADF54].first.fade_14 = D_80105BE4[D_800ADF54].first.fade_15 =
                    D_80105BE4[D_800ADF54].first.fade_16 = fade;
                D_80105BE4[D_800ADF54].second.fade_14 = D_80105BE4[D_800ADF54].second.fade_15 =
                    D_80105BE4[D_800ADF54].second.fade_16 = fade;
            }
            if (cmd & 2) {
                D_80105C74[D_800ADF5C].fade_14 = D_80105C74[D_800ADF5C].fade_15 =
                    D_80105C74[D_800ADF5C].fade_16 = fade;
            }
            if (cmd & 4) {
                D_80105CBC[D_800ADF60].first.fade_14 = D_80105CBC[D_800ADF60].first.fade_15 =
                    D_80105CBC[D_800ADF60].first.fade_16 = fade;
                D_80105CBC[D_800ADF60].second.fade_14 = D_80105CBC[D_800ADF60].second.fade_15 =
                    D_80105CBC[D_800ADF60].second.fade_16 = fade;
            }
            if (cmd & 8) {
                D_80105B7C.fade_14 = D_80105B7C.fade_15 = D_80105B7C.fade_16 = fade;
            }
            if (fade == 0 || fade == 0x80) {
                if (fade == 0x80) {
                    if (cmd & 1) {
                        D_80105BE4[D_800ADF54].first.flags &= 0xBFFFFFFF;
                        D_80105BE4[D_800ADF54].second.flags &= 0xBFFFFFFF;
                    }
                    if (cmd & 2) {
                        D_80105C74[D_800ADF5C].flags &= 0xBFFFFFFF;
                    }
                    if (cmd & 4) {
                        D_80105CBC[D_800ADF60].first.flags &= 0xBFFFFFFF;
                        D_80105CBC[D_800ADF60].second.flags &= 0xBFFFFFFF;
                    }
                } else {
                    int i;
                    if (cmd & 1) {
                        i = D_800ADF54;
                        D_800ADF54 = i ^ 1;
                        D_80105BE4[i].first.flags |= 0x80000000;
                        D_80105BE4[i].second.flags |= 0x80000000;
                    }
                    if (cmd & 2) {
                        i = D_800ADF5C;
                        D_800ADF5C = i ^ 1;
                        D_80105C74[i].flags |= 0x80000000;
                    }
                    if (cmd & 4) {
                        i = D_800ADF60;
                        D_800ADF60 = i ^ 1;
                        D_80105CBC[i].first.flags |= 0x80000000;
                        D_80105CBC[i].second.flags |= 0x80000000;
                    }
                }
                cmd = 0;
            }
        }
        if (wait != 0 && cmd == 0) {
            wait--;
        }
        func_80082484();
    }
exit_loop:
    switch (mode) {
    case 0:
        D_801F5350_U16 = (D_801F29F5 & 2) ? 0xD8 : 0xD9;
        D_801F5355 = 0;
        D_801F15C4 = 3;
        break;
    case 3:
        D_801F5350_U16 = 0x1CF;
        D_801F5355 = 0;
        D_801F15C4 = 3;
        break;
    case 4:
        D_801F15C4 = -1;
        break;
    }
    func_8008485C(0);
    func_800848F8(0);
    func_8008C964();
    func_8008445C(0);
    func_8008CCAC();
}

void func_80081F98(void) {
    EndRect rect;
    EndSpriteHalf *p;
    int i;

    func_8008485C(0);
    func_8008445C(3);
    func_80087538(0x140, 0xF0, 4, 0, 0);
    rect.x = 0;
    rect.y = 0;
    rect.w = 0x200;
    rect.h = 0x1E0;
    func_80084A8C(&rect, 0, 0, 0);
    func_800848F8(0);
    func_80088488(0, 0, 0, 0xF0);
    D_80105EB0[1].unk_00 = 4;
    D_80105EB0[0].unk_00 = 4;
    D_80105EB0[0].unk_04 = D_80105A48;
    D_80105EB0[1].unk_04 = D_80105A48 + 0x40;
    func_8008485C(1);
    for (i = 0; i < 2; i++) {
        func_800823DC(&D_80105BE4[i].first, 0, 0x80, 0, 0, 0);
        func_800823DC(&D_80105BE4[i].second, 0, 0x80, 0, 0, 0);
        func_800823DC(&D_80105CBC[i].first, 0, 0x80, 0, 0, 0);
        func_800823DC(&D_80105CBC[i].second, 0, 0x80, 0, 0, 0);
    }
    p = &D_80105C74[0];
    func_800823DC(p, 0, 0x80, 0, 0, 0);
    func_800823DC(&p[1], 0, 0x80, 0, 0, 0);
    if (D_801F2AC8 != 0) {
        func_800917A8();
    } else {
        func_80091794();
    }
    func_80092250(4);
    func_80092304();
    func_80090DB8(1);
    func_80090FD4(D_80103964, 1, 1);
    if (D_800ADF1C != -1) {
        func_800917B8(D_800ADF1C);
    }
    if (D_800ADF20 != -1) {
        func_8008FE58(D_800ADF20);
    }
    D_800ADF20 = -1;
    D_800ADF1C = -1;
    func_80090240();
    func_8008D7C0(0x7F, 0x7F);
    func_8008D780(D_801F2AC8 == 2);
    func_8008C9C4(0x3C);
    func_80092384(0x40, 0x40);
}

void func_80082244(void) {
    u_char buf[8];
    D_800ADF24++;
    D_800ADF3C = D_8009ABB0[*D_800ADF24];
    func_80088FAC(D_800ADF44 - -D_8009A240[*D_800ADF24], buf);
    func_80082F44(buf, D_8009A240[*D_800ADF24 + 1] - D_8009A240[*D_800ADF24], D_80180000);
}
