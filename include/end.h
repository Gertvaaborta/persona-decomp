#ifndef INCLUDE_END_H
#define INCLUDE_END_H

#include "types.h"

void func_800834D4(u_long *arg0, int arg1);
void func_80083568(u_long *arg0, int arg1);
void func_800835F8(void);

typedef struct EndBlock64 {
    u_long word[16];
} EndBlock64;

typedef struct EndBlock128 {
    u_long word[32];
} EndBlock128;

typedef struct EndMdecTables {
    /* 0x00 */ EndBlock64 quant_y;
    /* 0x40 */ EndBlock64 quant_c;
    /* 0x80 */ EndBlock128 scale;
} EndMdecTables;

typedef struct EndRect {
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ short w;
    /* 0x06 */ short h;
} EndRect;

typedef struct Unk80082CBC {
    /* 0x00 */ u_char *unk_00;
    /* 0x04 */ u_char *unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ u_char *unk_0C;
    /* 0x10 */ EndRect rects[2];
    /* 0x20 */ int unk_20;
    /* 0x24 */ short unk_24;
    /* 0x26 */ short unk_26;
    /* 0x28 */ short unk_28;
    /* 0x2A */ short unk_2A;
    /* 0x2C */ int unk_2C;
} Unk80082CBC;

typedef struct Unk8008BCA0Slot {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_char pad_02[6];
    /* 0x08 */ u_int unk_08;
    /* 0x0C */ u_char pad_0C[0x14];
} Unk8008BCA0Slot;

typedef struct Unk8010FF5C {
    /* 0x00 */ u_long unk_00;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
    /* 0x08 */ u_short unk_08;
    /* 0x0A */ u_short unk_0A;
    /* 0x0C */ u_char *unk_0C;
    /* 0x10 */ u_short unk_10;
    /* 0x12 */ u_short unk_12;
    /* 0x14 */ u_short unk_14;
    /* 0x16 */ u_short unk_16;
    /* 0x18 */ u_char *unk_18;
} Unk8010FF5C;

typedef struct Unk80105EB0 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char *unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ u_char *unk_10;
} Unk80105EB0;

typedef struct Unk800823DC {
    /* 0x00 */ u_long unk_00;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
    /* 0x08 */ u_short unk_08;
    /* 0x0A */ u_short unk_0A;
    /* 0x0C */ u_short unk_0C;
    /* 0x0E */ u_char unk_0E;
    /* 0x0F */ u_char unk_0F;
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
    /* 0x14 */ u_char unk_14;
    /* 0x15 */ u_char unk_15;
    /* 0x16 */ u_char unk_16;
    /* 0x17 */ u_char pad_17;
    /* 0x18 */ u_short unk_18;
    /* 0x1A */ u_short unk_1A;
    /* 0x1C */ u_short unk_1C;
    /* 0x1E */ u_short unk_1E;
    /* 0x20 */ u_long unk_20;
} Unk800823DC;

extern u_short D_8009A2EC[];
extern u_long D_8009AC54;
extern EndBlock64 D_8009AC58;
extern EndBlock64 D_8009AC98;
extern u_long D_8009ACD8;
extern EndBlock128 D_8009ACDC;
extern int D_800ADEE0;
extern int D_800ADEE4;
extern int D_800ADEE8;
extern int D_800ADEEC;
extern int D_800ADEF0;
extern int D_800ADF14;
extern volatile int D_800ADF18;
extern int D_800ADF54;
extern int D_800ADF58;
extern int D_800ADF60;
extern u_char D_800ADF6C[];
extern u_char D_800D5F6C[];
extern u_char D_800FDF6C[];
extern u_char D_80103A20[];
extern Unk800823DC D_80105B7C;
extern Unk800823DC D_80105BE4[4];
extern Unk800823DC D_80105C74[2];
extern Unk800823DC D_80105CBC[4];
extern Unk80105EB0 D_80105EB0[];
extern Unk8010FF5C D_8010FF5C;

int func_80088DDC(int arg0, u_char *arg1, u_char *arg2);
int func_8008B72C(int arg0, u_char *arg1, int arg2);
int func_8008B834(int arg0, int arg1);
int func_8008B918(int arg0);
int func_8008BCA0(u_char **arg0, Unk8008BCA0Slot **arg1);
void func_8008CBB8(void);
void func_800833D8(int arg0);

u_char *func_80082BC8(void);
void func_80082C44(Unk80082CBC *arg0);
void func_80082CBC(Unk80082CBC *arg0, short arg1, short arg2, short arg3, int arg4);
void func_80082D30(u_char *arg0);
void func_80082D7C(short arg0, char *arg1, short arg2);
void func_80083004(u_char *arg0, int arg1, u_char *arg2);
void func_800830B0(int arg0, u_char *arg1);
void func_80083148(int arg0);
void func_80083130(void);
EndMdecTables *func_80083180(EndMdecTables *arg0);
EndMdecTables *func_8008320C(EndMdecTables *arg0);
u_short func_800832A8(u_short *arg0);
void func_800832B4(u_long *arg0, int arg1);
void func_80083330(u_long *arg0, int arg1);
void func_80083350(void);
void func_8009588C(void);

int func_800822DC(u_char *arg0, int arg1, int arg2, int arg3);
void func_800823DC(Unk800823DC *arg0, int arg1, int arg2, int arg3, int arg4, int arg5);
void func_80082484(void);
void func_800848F8(int arg0);
void func_80084B20(EndRect *arg0, void *arg1);
void func_800871EC(Unk800823DC *arg0, Unk80105EB0 *arg1, int arg2);
void func_8008782C(u_char arg0, u_char arg1, u_char arg2, Unk80105EB0 *arg3);
int func_80088214(void);
void func_800883C8(void);
void func_80088528(Unk80105EB0 *arg0);
void func_8008854C(int arg0, int arg1, Unk80105EB0 *arg2);
void func_800885F0(u_char *arg0, Unk8010FF5C *arg1);
void func_800886D4(u_char *arg0);
int func_8008C934(int arg0);
void func_8008C9C4(int arg0);

#endif /* INCLUDE_END_H */
