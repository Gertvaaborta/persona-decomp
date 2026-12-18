#ifndef INCLUDE_ATLUS_H
#define INCLUDE_ATLUS_H

#include "types.h"

typedef struct AtlusBlock64 {
    u_long word[16];
} AtlusBlock64;

typedef struct AtlusBlock128 {
    u_long word[32];
} AtlusBlock128;

typedef struct AtlusMdecTables {
    /* 0x00 */ AtlusBlock64 quant_y;
    /* 0x40 */ AtlusBlock64 quant_c;
    /* 0x80 */ AtlusBlock128 scale;
} AtlusMdecTables;

extern u_long D_80096C44;
extern AtlusBlock64 D_80096C48;
extern AtlusBlock64 D_80096C88;
extern u_long D_80096CC8;
extern AtlusBlock128 D_80096CCC;

void func_8008B024(void);
void func_80081B30(int arg0);
void func_80081C2C(u_long *arg0, int arg1);

void func_80081888(void);
void func_800818A0(int arg0);
AtlusMdecTables *func_800818D8(AtlusMdecTables *arg0);
AtlusMdecTables *func_80081964(AtlusMdecTables *arg0);
u_short func_80081A00(u_short *arg0);
void func_80081A88(u_long *buf, int size);
void func_80081CC0(u_long *buf, int size);
void func_80081A0C(u_long *arg0, int arg1);

#endif /* INCLUDE_ATLUS_H */
