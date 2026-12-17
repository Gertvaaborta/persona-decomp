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

extern u_short D_8009A2EC[];
extern u_long D_8009AC54;
extern EndBlock64 D_8009AC58;
extern EndBlock64 D_8009AC98;
extern u_long D_8009ACD8;
extern EndBlock128 D_8009ACDC;
extern int D_800ADEE0;
extern volatile int D_800ADF18;
extern int D_800ADF58;
extern u_char D_800ADF6C[];
extern u_char D_800D5F6C[];
extern u_char D_800FDF6C[];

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

#endif /* INCLUDE_END_H */
