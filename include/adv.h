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
typedef struct AdvSlot {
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
typedef struct AdvEntry44 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08[11];
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
} AdvEntry44;

/* Field views of one 0x14-byte slot. Separate symbols keep HI/LO addends at 0. */
typedef struct AdvWord20 {
    /* 0x00 */ int val;
    /* 0x04 */ u_char pad_04[16];
} AdvWord20;

typedef struct AdvShort20 {
    /* 0x00 */ short val;
    /* 0x02 */ u_char pad_02[18];
} AdvShort20;

typedef struct AdvEntry60 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char pad_04[30];
    /* 0x22 */ u_char unk_22;
    /* 0x23 */ u_char pad_23[61];
} AdvEntry60;

extern AdvWord20 D_800BD8B8[];
extern AdvWord20 D_800BD8C0[];
extern AdvShort20 D_800BD8C4[];
extern AdvShort20 D_800BD8C6[];
extern AdvShort20 D_800BD8C8[];
extern AdvShort20 D_800BD8CA[];

void func_800673B4(u_char arg0);
void func_80069844(int arg0, int arg1, short arg2, short arg3, u_short arg4, u_short arg5);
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
} AdvSlot;

typedef struct AdvPair8 {
typedef struct AdvUnk8 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} AdvPair8;

extern AdvSlot D_800BD8B8[];
extern short D_800B9A98;
extern short D_800B9A9A;
extern short D_800B9A9C;
extern short D_800B9A9E;
extern u_short D_800B7988;
extern u_short D_800BD0F8;
extern u_short D_800BD0FC;
extern u_short D_800BD104;

void func_80069814(void);
typedef struct AdvUnk44 {
    /* 0x00 */ u_char unk_00[6];
    /* 0x06 */ u_char unk_06[0x26];
} AdvUnk44;

typedef struct AdvUnk60 {
    /* 0x00 */ u_char unk_00[0x58];
    /* 0x58 */ u_char unk_58[3];
    /* 0x5B */ u_char unk_5B[5];
} AdvUnk60;

extern AdvUnk44 D_8004B6D4[];
} AdvUnk8;

extern u_char D_800BA8AC[];

void func_80069228(u_char *arg0, u_short *arg1, int arg2, int arg3);
short func_8008FF24(u_short arg0);
short func_8008FF84(u_short arg0);

void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
void func_800785B8(short *arg0);
void func_800785E0(short *arg0);
void func_8007E7B8(void);
void func_8007E790(void);
u_char func_8007E9A4(void);
u_char func_800845F4(u_char arg0, u_char arg1);
void func_8001DF4C(short arg0, short arg1, short arg2);

void func_8006737C(void);
void func_800673B4(u_char arg0);
void func_800676C4(void);
void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
void func_8007C2F4(u_short *arg0, u_char arg1);
void func_8007FCEC(void);
extern u_char D_800BB96C[];
    /* 0x0E */ short unk_0E;
} AdvUnk10;

typedef struct AdvUnk44 {
    /* 0x00 */ u_char unk_00[0x2F];
    /* 0x2F */ u_char unk_2F;
    /* 0x30 */ u_char unk_30;
    /* 0x31 */ u_char unk_31[0x13];
} AdvUnk44;

extern AdvUnk10 D_800BD018;
extern AdvUnk44 *D_800BD0F0;

void func_800693F4(AdvUnk10 *arg0, int arg1, int arg2, int arg3, int arg4);
u_char func_800AC3A8(u_char arg0);
u_char func_800AC498(u_char arg0);

void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
void func_80077F88(void);
void func_80079600(int arg0, int arg1);
void func_8007BCE0(int arg0, int arg1);
u_char *func_8007EEE8(u_char *arg0, u_char *arg1);
extern short D_800BD738[];

void func_80067E1C(u_short arg0);
void func_80069288(u_char *arg0, u_short *arg1, int arg2, int arg3, u_short arg4);
typedef struct AdvUnk8 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char unk_02[2];
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} AdvUnk8;

void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
u_char func_800784FC(short arg0);
extern u_short *D_800B97CC[];

void func_80068018(void);
void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
void func_8007E790(void);
extern int D_800BD018;
extern u_short D_800EB680;
extern u_short D_800EB684;

void func_800693F4(int *arg0, int arg1, int arg2, int arg3, int arg4);
typedef struct AdvUnk44 {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_int unk_04;
    /* 0x08 */ u_int unk_08;
    /* 0x0C */ u_char pad_0C[0x27];
    /* 0x33 */ u_char unk_33;
    /* 0x34 */ u_char pad_34[0x10];
} AdvUnk44;

typedef struct AdvUnk60 {
    /* 0x00 */ u_char pad_00[0x0A];
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char pad_0B[0x55];
} AdvUnk60;

void func_8006776C(u_char arg0, u_char arg1);
void func_800677BC(u_char arg0, u_char arg1);
extern short D_800BD8A0;

void func_8001D304(short arg0, u_char arg1, short arg2);
void func_8001D964(short arg0);

void func_80067964(u_short arg0);
extern short D_800BD8A0;

void func_800673B4(int arg0);
void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
void func_80077F3C(u_char arg0);
void func_8006C278(short arg0);
void func_8006766C(u_char arg0, int arg1, int arg2, int arg3);
void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
void func_8007C590(u_short *arg0, u_char arg1);
void func_8007C5E4(u_short *arg0, u_char arg1);
void func_8007ECA4(int arg0, int arg1, int arg2);
void func_8001D964(int arg0);
void func_80069310(u_short *dst, u_short value, u_short width, u_short height, u_short stride);
void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
void func_800810D4(void);
void func_80083954(int arg0);
int func_80025600(int arg0);
void func_800678E4(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7);
void func_80069B38(void);
void func_80069B40(void);
void func_80069B48(void);
void func_8006B138(void);
void func_8006E184(void);
void func_80077F88(void);
void func_80079600(int arg0, int arg1);
void func_8007BCE0(int arg0, int arg1);
void func_80084BE8(void *arg0, void *arg1, int arg2, int arg3, int arg4, int arg5);
void func_800878E4(void);
void func_80087F00(void);
void func_80089DA0(void);
void func_8008A354(void);
void func_8008C510(void);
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
void func_80090420(void);
void func_8009061C(AdvPair8 *entry, u_char count);
u_int func_800A7124(void);
void func_800AC5EC(u_int amount);
u_char func_800AF288(u_char arg0);
void func_800AF1D8(u_char arg0);
void func_800AF748(void);
void func_800B1FE8(u_char bit);
void func_800900FC(u_short *src, u_short *dst, u_short count);
int func_800960F4(u_char arg0, u_char arg1);
int func_800A3CA8(short arg0);
void func_800A9820(void);
u_char func_800AC2B0(u_int arg0);
void func_800B0DE8(int arg0);
u_char func_800B0EA8(void);
void func_8008D82C(void);
void func_8008D86C(u_char arg0);
u_char func_800AC2EC(u_int arg0);
void func_800AF19C(int arg0);
u_char func_800AF288(u_char arg0);
short func_800B2018(void);
short func_800A19A0(void);
void func_800ABC38(u_char arg0, u_char arg1, u_char arg2);
void func_800AC328(u_char arg0);
void func_800AC368(u_char arg0);
void func_80090158(void);
int func_800AF288(u_char arg0);
int func_800B0EA8(void);
void func_8008C9F4(void);
void func_8008CD58(short arg0);
u_char func_8008DF4C(u_char arg0);
void func_800A70DC(void);
short func_800AC5D0(short arg0);
void func_800AC588(short arg0);
int func_800B0DA0(u_char arg0);
int func_800B0FC8(void);
void func_800A6430(void);
void func_800A6480(void);
void func_800A68DC(void);
void func_800A7158(void);
void func_800A71A8(void);
void func_800A78D0(void);
void func_800AC7F0(void);
int func_800B1014(u_char arg0);
int func_8008DE94(u_char arg0, u_char arg1);
int func_8008DFF4(void);
u_char func_8008E04C(u_char arg0);
void func_8008EB24(void *arg0);
void func_8008EB80(void *arg0, int arg1);

extern u_short D_800BD134;
void func_8008EEB0(void *arg0);
void func_8008EF0C(void *arg0, int arg1);
int func_800A3420(short arg0, short arg1);
u_char func_800B19D4(u_char arg0, u_char arg1);
u_char func_800B1A74(u_char arg0);
void func_8008CDA0(void);
void func_800678E4(short arg0, short arg1, short arg2, u_char arg3, u_char arg4, u_char arg5,
                   u_short arg6, u_short arg7);
void func_80077F88(void);
void func_80079FE0(int arg0, int arg1);
void func_8007BDEC(u_char arg0, u_char arg1);
int func_8008DF94(u_char arg0, u_char arg1);
int func_8008FF24(u_short arg0);
int func_8008FF84(u_short arg0);
void func_800A7CD0(void);
u_char func_800B0F68(u_char arg0);
void func_8008DEE8(void);
int func_8008DF4C(int arg0);
void func_8008F14C(short arg0);
void func_8008F1B0(short arg0, u_char arg1);
void func_8009064C(AdvUnk8 *arg0, u_char *arg1, u_short arg2);
void func_80090734(AdvUnk8 *arg0, u_char *arg1, int arg2);
void func_800911CC(int arg0, u_short *arg1, int arg2, int arg3);
int func_800AC1E8(int arg0);
int func_800AC24C(int arg0);

#endif /* INCLUDE_ADV_H */
