#ifndef INCLUDE_S2D_H
#define INCLUDE_S2D_H

#include "types.h"

extern short D_800ABB0E;
extern u_short D_800ABB14;
typedef struct S2dHalfwords {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
} S2dHalfwords;

extern short D_8009FAFC;
extern short D_8009FAFE;
extern int D_800A6188;
extern int D_800A618C;
extern short D_800ABB0E;
extern short D_800B2A50;
extern u_char D_800B2CE0;
extern short D_800BAECA;

void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
void func_800810CC(void);
void func_80081E1C(void);
void func_8009C8A0(void);
u_short func_8009C9CC(void);
void func_80084A1C(void);
void func_8008B064(void);
void func_8008B07C(void);
void func_8008B148(void);
void func_8008B290(void);
void func_80094CF8(void);
u_int func_8009C13C(S2dHalfwords *arg0);
void func_8009C88C(void);

#endif /* INCLUDE_S2D_H */
