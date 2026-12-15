#ifndef INCLUDE_DNG_H
#define INCLUDE_DNG_H

#include "types.h"

extern u_char D_8009A938;

void func_80074730(void);
void func_80079204(void);
void func_8007920C(void);
void func_80079214(void);
void func_80090A6C(void);
void func_800917BC(void);
typedef struct DngUnk10 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
} DngUnk10;

typedef struct DngUnk14 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char unk_04[16];
} DngUnk14;

typedef struct DngUnk44 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char unk_04[32];
    /* 0x24 */ short unk_24;
    /* 0x26 */ u_char unk_26[30];
} DngUnk44;

extern short D_8009CF4C;
extern short D_8009CF4E;
extern DngUnk14 D_800A1994[];

void func_800771FC(u_char arg0, u_char arg1);
void func_80078B28(DngUnk10 *arg0, int arg1, int arg2, int arg3, int arg4);
void func_80078EB4(int arg0);
void func_80079204(void);
void func_8007920C(void);
void func_80079214(void);
void func_800870A4(short *arg0);
void func_800870CC(short *arg0);
void func_80093264(short *arg0, u_char arg1);
void func_80094080(void);
void func_800943A0(void);

#endif /* INCLUDE_DNG_H */
