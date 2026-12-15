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

typedef struct S2dUnk10 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ u_short unk_0E;
} S2dUnk10;

typedef struct S2dUnk14 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
} S2dUnk14;

extern short D_800A619A;
extern u_short D_800A9A74;
extern short D_800B7334[16];
extern S2dUnk14 D_800BACE4[16];

void func_80068BEC(S2dUnk10 *arg0, int arg1, int arg2, int arg3, int arg4);
void func_80068F78(int arg0);
extern int D_800A6188;
extern int D_800A6190;
extern short D_800A619A;
extern int D_800BB1B8;
extern int D_800BB1EC;

void func_800672FC(u_char arg0, u_char arg1);
typedef struct S2dMapEntry {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01[35];
} S2dMapEntry;

extern S2dMapEntry D_800B2D9C[];
extern S2dMapEntry D_800B2D9D[];
extern char D_800A9A9E[];
extern char D_800B7B04[];

void func_8001D304(short arg0, int arg1, int arg2);
void func_8001D75C(short arg0, int arg1, int arg2);
void func_8001D964(short arg0);
void func_80012C8C(char *dst, char *src);
void func_80026600(int arg0, char *arg1, int arg2);

void func_800674A4(int arg0, u_short arg1, int arg2);
void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
void func_80077624(short *arg0);
void func_8007764C(short *arg0);
void func_8007D248(void);
void func_8007D270(void);
extern short D_800B2A50;
extern short D_800B2ADC;
extern char D_800A9AC4[];
extern short D_800B7352;
typedef struct S2dUnk7A64 {
    /* 0x00 */ short unk_00;
    /* 0x02 */ u_char unk_02[38];
} S2dUnk7A64;

typedef struct S2dUnk7A88 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char unk_04[36];
} S2dUnk7A88;

extern S2dUnk7A64 D_800B7A64[];
extern S2dUnk7A88 D_800B7A88[];
extern short D_800ABB14;
extern int D_800ABB30;
extern int D_800ABB34;
extern int D_800ABB38;

extern short D_8009FAF8;
extern short D_8009FAFA;
extern short D_8009FAFC;
extern short D_8009FAFE;
extern int D_800A6188;
extern u_short D_800ABB12;
extern u_short D_800ABB14;
extern int D_800ABB30;
extern int D_800ABB34;
extern int D_800ABB38;
extern int D_800B2140;
extern int D_800B2144;
extern int D_800B7B68;
extern int D_800B7B6C;
extern int D_800B7B70;

void func_80066E6C(void);
void func_80066EA4(u_char arg0);
void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
int func_8007D45C(void);
void func_800671B4(void);
int func_800671EC(int arg0, int arg1);
int func_80067224(int arg0, int arg1);
void func_80068F78(int arg0);
void func_80068F9C(void);
typedef struct S2dSlot {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_int unk_04;
    /* 0x08 */ u_int flags;
    /* 0x0C */ u_char pad_0C[0x27];
    /* 0x33 */ u_char unk_33;
    /* 0x34 */ u_char pad_34[0x10];
} S2dSlot;

typedef struct S2dShort4 {
    short values[4];
} S2dShort4;

extern S2dShort4 D_80066664;
extern short D_800B2B1C;

void func_8001D304(short arg0, u_char arg1, short arg2);
void func_8001D964(short arg0);

void func_8006725C(u_char arg0, int arg1);
void func_800672AC(u_char arg0, int arg1);
void func_80067454(u_short arg0);
void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
void func_8007B360(u_short *arg0, u_char arg1);
extern int D_800A6184;
extern char D_800A9A9E[];

void func_80068AC8(u_char *src, short *dst, int addend, int count);
void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
u_char *func_8007D9A0(u_char *dst, u_char *src);
int func_80080F28(u_char arg0, u_char arg1);
typedef struct S2dUnk1DAC {
    /* 0x00 */ u_char unk_00[45];
    /* 0x2D */ u_char unk_2D[7];
    /* 0x34 */ u_char unk_34[12];
} S2dUnk1DAC;

extern u_short D_800BAB48[];

void func_800678B4(u_short arg0);
void func_80068A80(u_char *arg0, u_short *arg1, int arg2, int arg3, u_short arg4);
void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
u_char func_80077568(short arg0);
extern u_short D_8010B680;
extern u_short D_8010B684;
extern char D_800A9AB6[];
extern char D_800A9AC4[];
extern char D_800B7B1C[];

void func_80011EFC(char *path, void *dest);
void func_80012C8C(char *dest, char *src);
void func_80026600(int mode, char *buf, int arg2);
void func_8009B6C8(void);

void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
void func_80076FA8(u_char arg0);
extern int D_800A9794[8];
extern int D_800A97B4;

void func_800159AC(int arg0, int arg1, short arg2);
void func_8001BCB4(short arg0, short arg1, void (*fn)(int, int, short));
void func_8006715C(u_char arg0, int arg1, int arg2, int arg3);
void func_80067378(u_char arg0, u_char arg1);
extern short D_800A652C[][2];
extern short D_800A652E[][2];

void func_80068B08(u_short *dst, u_short value, u_short width, u_short height, u_short stride);
void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
void func_8006B80C(short index);
void func_8007D75C(int arg0, int arg1, int arg2);
extern short D_800BACB0;
extern short D_800BACB4;

void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
void func_8007B5FC(u_short *arg0, u_char arg1);
void func_8007B650(u_short *arg0, u_char arg1);
void func_800810CC(void);
void func_80081138(void);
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
void func_800838E0(u_char *arg0, u_char arg1);
void func_800846FC(void);
void func_8008B188(void);
void func_80099310(int arg0, short arg1);
void func_80099328(int arg0);
void func_8009AF14(int arg0);
void func_8008B160(void);
void func_8008B240(void);
void func_800976E8(void);
void func_80098358(int *arg0, int *arg1, int arg2);
void func_8008B264(void);
void func_80098A34(int *dst, int *src, int count);
void func_80099228(void);
void func_8009B560(void);
void func_8009B860(void);
int func_8009D00C(u_short *arg0);
void func_80084BE4(u_char *arg0, u_char arg1);
void func_80099D70(u_char *arg0, u_char *arg1);
int func_80099DE8(u_char *arg0);
void func_8009AFB4(int arg0, int arg1);
void func_8009B588(void);
void func_8009B5B4(void);
void func_8009CA10(void);
void func_8009CFDC(u_short arg0);
void func_800849E8(void);
void func_8008B114(void);
void func_8009C9DC(void);
void func_8009D6F0(int arg0);
void func_8009D724(void);
void func_80082374(void);
void func_80082460(void);
void func_80082568(void);
void func_80082824(void);
void func_80082D5C(void);
void func_800846C4(u_short *src, u_short *dst, u_short count);
void func_8008AEC0(void);
void func_8009093C(void);
void func_80090A20(void);
void func_8009B48C(void);
void func_8009B524(void);
void func_80081F78(void);
void func_80081FB8(int arg0);
void func_800949A4(int *arg0, int *arg1, int arg2);
u_char *func_8009BDF8(u_char *arg0, u_short *arg1);
void func_80084720(void);
void func_800814A4(short arg0);
void func_80081E1C(void);
int func_800825CC(u_char arg0);
void func_8009029C(short arg0, short arg1, int arg2);
void func_80099D70(u_char *arg0, u_char *arg1);
void func_80099DA0(u_char *arg0, u_char *arg1);

extern int D_800A64A4;
extern int D_800B2710;
extern int D_800B2714;
extern short D_800B4B24;
extern short D_800B4B26;
extern short D_800B4B28;
extern short D_800B4B2A;
extern int D_800B4B2C;
void func_8009B444(void);
void func_8009B818(void);
void func_8009BE38(u_char *src, u_short *dst);
short func_80095B04(void);
void func_800999C0(int arg0);
void func_80099A10(void);
u_char func_80082514(u_char arg0, u_char arg1);
int func_8008D220(void);
int func_80082674(void);
u_char func_800826CC(u_char arg0);
void func_80083118(void *arg0);
void func_80083174(void *arg0, int arg1);
void func_800834A4(void *arg0);
void func_80083500(void *arg0, int arg1);
int func_8009117C(void);
int func_80096504(u_short arg0, u_short arg1);
void func_8009B4C8(void);
void func_800673D4(short arg0, short arg1, short arg2, u_char arg3, u_char arg4, u_char arg5,
                   u_short arg6, u_short arg7);
extern int D_800A64A8;
extern int D_800A64AC;
extern int D_800A64B0;
extern int D_800A64B8;
extern int D_800A64BC;
extern int D_800A64C0;
extern int D_800A64C8;
extern int D_800B2720;
extern int D_800B2724;
extern int D_800B2728;
extern int D_800B4B30;

typedef struct S2dMapSlot {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u_char pad_08[0x2C];
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
} S2dMapSlot;

typedef struct S2dSeqWord {
    /* 0x00 */ int value;
    /* 0x04 */ u_char pad_04[0x10];
} S2dSeqWord;

typedef struct S2dSeqHalf {
    /* 0x00 */ short value;
    /* 0x02 */ u_char pad_02[0x12];
} S2dSeqHalf;

extern S2dSeqWord D_800BACE4[];
extern S2dSeqWord D_800BACEC[];
extern S2dSeqHalf D_800BACF0[];
extern S2dSeqHalf D_800BACF2[];
extern S2dSeqHalf D_800BACF4[];
extern S2dSeqHalf D_800BACF6[];

void func_80066EA4(u_char index);
void func_80068FD4(int index, int arg1, int arg2, int arg3, u_short arg4, u_short arg5);
typedef struct S2dCell {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_short unk_02;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} S2dCell;

extern u_char D_800A090C[];

void func_80068A20(u_char *arg0, u_short *arg1, u_short arg2, u_short arg3);
void func_800692C8(void);
void func_800692D0(void);
void func_800692D8(void);
void func_8006A6CC(void);
void func_8006D368(void);
void func_80076FF4(void);
void func_8007866C(int arg0, int arg1);
void func_8007AD4C(u_char arg0, u_char arg1);
void func_800810CC(void);
void func_800814EC(void);
void func_80081E1C(void);
int func_80082614(u_char arg0, u_char arg1);
int func_80025600(int arg0);
int func_80084518(u_short arg0);
int func_80084578(u_short arg0);
void func_800902E4(int arg0, int arg1, int arg2, int arg3);
void func_80082568(void);
int func_800825CC(u_char arg0);
void func_800837A4(short arg0, int arg1);
void func_80083740(short arg0);
void func_80084C14(S2dCell *arg0, u_char *arg1, u_short arg2);
void func_80084CFC(S2dCell *arg0, u_char *arg1, u_short arg2);
void func_80085794(short arg0, u_short *arg1, u_short arg2, short arg3);

#endif /* INCLUDE_S2D_H */
