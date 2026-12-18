#ifndef INCLUDE_OPEN_H
#define INCLUDE_OPEN_H

#include "types.h"

typedef struct OpenBlock64 {
    u_long word[16];
} OpenBlock64;

typedef struct OpenBlock128 {
    u_long word[32];
} OpenBlock128;

typedef struct OpenMdecTables {
    /* 0x00 */ OpenBlock64 quant_y;
    /* 0x40 */ OpenBlock64 quant_c;
    /* 0x80 */ OpenBlock128 scale;
} OpenMdecTables;

extern u_long D_800A0EC8;
extern OpenBlock64 D_800A0ECC;
extern OpenBlock64 D_800A0F0C;
extern u_long D_800A0F4C;
extern OpenBlock128 D_800A0F50;

void func_800898BC(void);
u_char *func_800899E4(u_char *dst, int n);
u_char *func_80089A10(u_char *dst, u_char *src, int n);
int func_80089AC8(int arg0);
int func_80089B00(int arg0, int arg1, int arg2);
void func_80089B10(int arg0);
void func_80089B20(int arg0);
OpenMdecTables *func_80089B58(OpenMdecTables *arg0);
OpenMdecTables *func_80089BE4(OpenMdecTables *arg0);
void func_80089DB0(int arg0);
void func_80089EAC(u_long *arg0, int arg1);
void func_80093934(void);
char *func_80089A44(char *dst, char *src);
u_short func_80089C80(u_short *arg0);
void func_80089C8C(u_long *arg0, int arg1);
void func_80089EAC(u_long *arg0, int arg1);
void func_8009C27C(void);
void func_8009A338(void);
void func_8009A340(void);

#endif /* INCLUDE_OPEN_H */
