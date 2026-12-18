#ifndef INCLUDE_NAME_H
#define INCLUDE_NAME_H

#include "types.h"

typedef struct RECT {
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ short w;
    /* 0x06 */ short h;
} RECT;

typedef struct NameSlot {
    /* 0x00 */ short value;
    /* 0x02 */ u_char pad_02[34];
} NameSlot;

typedef struct NameEntry {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ u_short unk_08;
    /* 0x0A */ u_short unk_0A;
    /* 0x0C */ u_short unk_0C;
    /* 0x0E */ u_char unk_0E;
    /* 0x0F */ u_char unk_0F;
    /* 0x10 */ u_short unk_10;
    /* 0x12 */ u_short unk_12;
    /* 0x14 */ u_char unk_14;
    /* 0x15 */ u_char unk_15;
    /* 0x16 */ u_char unk_16;
    /* 0x17 */ u_char pad_17;
    /* 0x18 */ u_short unk_18;
    /* 0x1A */ u_short unk_1A;
    /* 0x1C */ short unk_1C;
    /* 0x1E */ short unk_1E;
    /* 0x20 */ u_int unk_20;
} NameEntry;

typedef struct ImageInfo {
    /* 0x00 */ u_long flags;
    /* 0x04 */ u_short x;
    /* 0x06 */ u_short y;
    /* 0x08 */ u_short w;
    /* 0x0A */ u_short h;
    /* 0x0C */ u_long *pixels;
    /* 0x10 */ u_short clut_x;
    /* 0x12 */ u_short clut_y;
    /* 0x14 */ u_short clut_w;
    /* 0x16 */ u_short clut_h;
    /* 0x18 */ u_long *clut;
} ImageInfo;

extern u_char D_800683AC;
extern u_char D_800683AD;
extern u_char D_800683AE;
extern u_char D_800683AF;
extern u_char D_800683B0;
extern u_short D_800683B4[][8];
extern u_short D_800683D4[];
extern signed char D_800683E4[];
extern short D_800683E8;
extern short D_800683EA;
extern u_char D_800683F0[];
extern u_char D_800683F4[];
extern u_char D_800683F8[];
extern u_short D_800687E8[][6][13];
extern u_long D_8006A00C;
extern u_long D_8006A010;
extern u_char D_8006A0A8;
extern u_char D_8006A0A9;
extern u_char D_8006A0AA;
extern u_char D_8006A0CC;
extern u_char D_8006A0CD;
extern u_char D_8006A0CE;
extern u_int D_8007A130;
extern u_int D_8007A134;
extern u_int D_8007A158;
extern u_int D_8007A15C;
extern u_int D_8007A160;
extern u_int D_8007A1A4;
extern u_int D_8007A1A8;
extern u_int D_8007A1AC;
extern u_int D_8007A1B8[];
extern u_int D_8007A1BC;
extern u_int D_8007A1CC;
extern u_char D_8007A1E0;
extern u_char D_8007A1E1;
extern u_char D_8007A1E2;
extern u_char D_8007A215[];
extern u_char D_8007A24C[];
extern NameEntry D_8007A7DC[50];
extern u_char D_8007A7F0[];
extern NameSlot D_8007A7F8[];
extern NameSlot D_8007A7FA[];
extern u_long D_8007AEF8;
extern u_long D_8007AEFC;
extern short D_8007AEE4;
extern u_short D_8007AF00;
extern short D_8007AF04;
extern short D_8007AF08;

void func_8001D374(short arg0, short arg1, short arg2);
void func_8001DF4C(short arg0, short arg1, short arg2);
int func_80025600(int arg0);
void func_8002D0BC(int arg0);
void func_8002D250(RECT *rect, u_char arg1, u_char arg2, u_char arg3);
void func_8002D2E4(RECT *rect, void *data);
void func_80034C50(u_long *src, ImageInfo *info);
void func_800681A8(int arg0, void *arg1, int arg2);
void func_800682AC(int arg0);

void func_8006657C(int arg0);
int func_800665B0(void);
int func_800665E8(void);
void func_8006692C(void);
void func_80066A24(void);
void func_80066AD8(void);
void func_80067340(u_char arg0);
void func_80067420(void);
void func_800678F0(void);
void func_80067B54(void);
void func_80067C74(int x, int y, int w, int h, void *data);
void func_80067CB0(u_long *image, int arg1);
void func_80067D54(volatile u_long *tim, short x, short y);
void func_80067DB8(u_long *tim, short x, short y, short count);

#endif /* INCLUDE_NAME_H */
