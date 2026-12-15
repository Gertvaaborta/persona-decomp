#ifndef INCLUDE_ADV_H
#define INCLUDE_ADV_H

#include "types.h"

typedef struct AdvUnk10 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ u_short unk_0E;
} AdvUnk10;

typedef struct AdvUnk20 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
} AdvUnk20;

extern AdvUnk20 D_800BD8B8[];
extern short D_800B9A9C;
extern short D_800B9A9E;

void func_800693F4(AdvUnk10 *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800697F0(int arg0);
void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
void func_800837C4(void);
typedef struct AdvActor {
    /* 0x00 */ u_char pad_00[0x2C];
    /* 0x2C */ u_short unk_2C;
    /* 0x2E */ u_char pad_2E[0x16];
} AdvActor;

typedef struct AdvCellMap {
    /* 0x00 */ u_char pad_00[0x20];
    /* 0x20 */ u_char *unk_20;
} AdvCellMap;

extern AdvCellMap *D_800BD2E8;

void func_8006780C(u_char arg0, u_char arg1);
void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
void func_800785B8(short *arg0);
void func_800785E0(short *arg0);
void func_8007E7B8(void);
void func_8007E790(void);
u_char func_8007E9A4(void);
u_char func_800845F4(u_char arg0, u_char arg1);
void func_80084BE8(void *arg0, void *arg1, int arg2, int arg3, int arg4, int arg5);
void func_800878E4(void);
void func_80087F00(void);
void func_8008A354(void);
void func_8008C988(void);
void func_8008D6D0(void);
void func_8008F2EC(u_char *arg0, u_char arg1);
void func_80090454(void);
int func_800AC5D0(short arg0);
void func_800AC620(int arg0);
void func_800AC63C(int arg0);
void func_8008C9F4(void);
void func_80090134(void);
int func_800A5D58(short arg0);

#endif /* INCLUDE_ADV_H */
