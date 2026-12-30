#ifndef INCLUDE_MOVIE_H
#define INCLUDE_MOVIE_H

/* 0xAC-byte work record accessed through the fixed table at 0x8010BD8C. */
typedef struct MovieWorkAC {
    /* 0x00 */ u_char pad_00[0x04];
    /* 0x04 */ u_char *unk_04;
    /* 0x08 */ u_char pad_08[0x09];
    /* 0x11 */ u_char unk_11;
    /* 0x12 */ u_char unk_12;
    /* 0x13 */ u_char pad_13[0x18];
    /* 0x2B */ u_char unk_2B;
    /* 0x2C */ u_char unk_2C[0x48];
    /* 0x74 */ short unk_74;
    /* 0x76 */ short unk_76;
    /* 0x78 */ u_char pad_78[8];
    /* 0x80 */ int unk_80;
    /* 0x84 */ u_char pad_84[4];
    /* 0x88 */ int unk_88;
    /* 0x8C */ u_char pad_8C[4];
    /* 0x90 */ int flags;
    /* 0x94 */ u_char pad_94[0x18];
} MovieWorkAC;

typedef int (*MovieCallback)(int arg0, int arg1);
#include "types.h"

typedef struct MovieRect {
    /* 0x00 */ short unk_00;
    /* 0x02 */ short unk_02;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
} MovieRect;

typedef struct MovieUnk {
    /* 0x00 */ u_char *buffers[2];
    /* 0x08 */ int buffer_index;
    /* 0x0C */ u_char *unk_0C;
    /* 0x10 */ MovieRect unk_10[2];
    /* 0x20 */ int unk_20;
    /* 0x24 */ short unk_24;
    /* 0x26 */ short unk_26;
    /* 0x28 */ short unk_28;
    /* 0x2A */ short unk_2A;
    /* 0x2C */ int unk_2C;
} MovieUnk;

typedef struct MovieMemRange {
    /* 0x00 */ u_int start;
    /* 0x04 */ u_int size;
} MovieMemRange;

typedef struct MovieUnk2 {
    /* 0x00 */ u_char unk_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char unk_04[3];
    /* 0x07 */ u_char unk_07;
    /* 0x08 */ int unk_08[7];
    /* 0x24 */ int unk_24;
} MovieUnk2;

typedef struct MovieInit {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char pad_04[3];
    /* 0x07 */ u_char unk_07;
    /* 0x08 */ u_char pad_08[12];
    /* 0x14 */ int unk_14;
} MovieInit;

typedef struct MovieUnk8 {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char pad_04[3];
    /* 0x07 */ u_char unk_07;
} MovieUnk8;

typedef struct MovieGteCommand {
    /* 0x00 */ u_char unk_00[3];
    /* 0x03 */ u_char code;
    /* 0x04 */ u_long word[2];
} MovieGteCommand;

typedef struct MovieGpuPacket {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char len;
    /* 0x04 */ u_long code[2];
} MovieGpuPacket;

typedef struct MovieBlock64 {
    u_long word[16];
} MovieBlock64;

typedef struct MovieBlock128 {
    u_long word[32];
} MovieBlock128;

typedef struct MovieMdecTables {
    /* 0x00 */ MovieBlock64 quant_y;
    /* 0x40 */ MovieBlock64 quant_c;
    /* 0x80 */ MovieBlock128 scale;
} MovieMdecTables;

extern char D_80080520[];
extern int (*D_800A7E04)(const char *fmt, ...);

typedef u_int (*MovieJtbFunc)(void);

extern char D_80080394[];
extern u_char D_800A7E0A;
extern int D_800A7E14;

/* Work RAM above the MOVIE load image. */
extern int D_80100310;
extern u_char *D_80100464;
extern short D_80100354;
extern short D_801003C0;
extern int D_801004A4;
extern short D_8010043C;
extern short D_80100440;
extern u_short D_801003D8;
extern u_char D_801003DA;
extern u_char D_801003DB;
extern u_char D_801003DC;
extern u_short D_80100424;
extern u_short D_80100426;
extern u_char D_80100430;
extern u_char D_80100431;
extern MovieUnk D_801004A8;
extern u_long (*D_8010C630)[8];

extern u_char D_800A9E80;
extern int D_800A9E7C;
extern u_char D_800A9EA0[];
extern const char *D_800A806C[7];
extern u_char D_800D1EA0[];
extern u_char D_800F9EA0[];
extern int (**D_800A9464)(void);
extern u_char D_800FCBE4[];
extern u_short D_80096A64[];
extern u_long D_80096BF8;
extern MovieBlock64 D_80096BFC;
extern MovieBlock64 D_80096C3C;
extern u_long D_80096C7C;
extern MovieBlock128 D_80096C80;
extern short D_800FFAA0;
extern volatile u_short *D_800A9518;
extern volatile int *D_800A94A0;
extern int D_800A94A4[8];
extern void (*D_800A9478[8])(void);
extern volatile int D_800A9498; /* VSync frame counter shared with waiters */
extern int D_800FF134;
extern int D_800A7FD4;
extern int D_800A7F20;
extern int D_800A7F24;
extern u_char D_80096D3D[];

u_char func_80084BA4(u_int arg0);
void func_800819E8(int arg0);
u_char func_80082584(int arg0);
u_char func_80082554(int arg0);
void func_8008272C(u_char *frame, u_char *buffer);
void func_80089EEC(u_char *frame);
void func_80082A90(int arg0);
int func_80082E34(int arg0);
void func_80082E90(int arg0);
void func_80082F2C(int mode);
void func_80082F98(char *name, short *rect);
void func_80083154(short *pos, u_char *pixels);
void func_80086228(u_char *arg0);
int func_800861C4(u_char *arg0);
int func_80086124(u_char *arg0, int arg1);
int func_800860E4(int *arg0);
int func_8008602C(u_int *arg0);
void func_800859F0(short arg0, short arg1, int arg2, u_char arg3, short arg4);
int func_80085A68(u_short arg0, u_short arg1);
void func_80084C30(u_long *arg0);
int func_80084BCC(int arg0);
int func_80083430(u_char *arg0);
void func_800831B8(short *pos, u_char *pixels);
void func_8008A0CC(void);
void func_8008AA3C(u_int *arg0, u_int *arg1, u_int arg2, int arg3);
void func_80086A2C(void);
void func_80086AAC(int arg0, int arg1, int arg2);
void func_80086ACC(int arg0, int arg1);
void func_800862A0(MovieInit *arg0);
void func_8008628C(u_char *arg0);
void func_80086214(u_char *arg0);
void func_8008614C(u_char *arg0);
int func_80086BEC(void);
int func_80086E90(int arg0);
/* Old-style declaration: the caller passes no arguments in $a0/$a1. */
int func_80087C70();
const char *func_80086E1C(u_char arg0);
int func_80086DD0(int arg0);
int func_80086CF4(int arg0, int arg1);
int func_80086EA8(int arg0);
int func_800879F0(void);
int func_80087124(int arg0, u_char *arg1, int arg2);
void func_800872B0(int arg0);
MovieCallback func_80089C48(MovieCallback arg0);
int func_800895F8(u_char *arg0, u_char *arg1, int arg2);
int func_8008881C(int arg0);
int func_80088988(void);
int func_80088384(void);
int func_80089C60(int arg0);
void func_80089D14(void);
int func_80089FA8(int arg0, u_int arg1);
int func_80089FE8(u_char **arg0, u_int **arg1);
void func_8008AC2C(int arg0);
int func_8008AC7C(int arg0);
void func_8008ACEC(void);
void func_8008ACAC(void);
int func_80088A98(void);
int func_8008AD0C(int arg0);
void func_8008AF00(void);
int func_8008AF30(int arg0, int (*arg1)(void));
int func_80081E8C(char *arg0, int arg1, int arg2, int arg3);
int func_80081EC8(int arg0, char *arg1, int *arg2);
void func_80081A0C(int arg0);
u_char func_800860FC(u_char *arg0, int arg1);
void func_8008AFF4(void);
int (*func_8008B7F8(void))(int, int);
int func_8008B848(void);
int func_8008B9CC(int arg0, int arg1);
void func_8008BA74(u_long *arg0, int arg1);
void func_8008B7CC(int *arg0, int arg1);
void func_8008B728(void);
void func_8008BB5C(int arg0, int arg1, int arg2);
int func_800966C0(void);
int func_80095A90(int arg0);
int func_800957C4(int arg0, int arg1);
/* K&R declaration: MOVIE callers pass 1 to 3 arguments. */
int func_80095340();
void func_80090A3C(short arg0, short arg1, short arg2, short arg3);
int func_800942D4(u_short arg0, short arg1, short arg2, short arg3);
int func_8008F034(short arg0, short arg1);
int func_80092D3C(short arg0, short arg1, char arg2);
short func_80092BA8(short arg0);
int func_8008F408(void);
int func_80095950(int arg0);
short func_8008F3D8(void);
void func_8008EF18(void);
void func_8008EEE4(void);
int func_8008EB48(short arg0, short arg1);
int func_8008CB98(short arg0, short arg1);
int func_8008CB6C(short arg0, short arg1);
int func_8008CC00(int arg0, int arg1);
int func_8008C298(int arg0);
int func_8008C230(int arg0);
void func_8008BC58(void);
void func_8008BC88(void);
void func_80094558(void);
void func_800861B0(u_char *arg0);
int func_80086188(MovieUnk8 *arg0);
u_int func_800860C0(u_int *arg0, int arg1);

void func_80080E3C(void);
int func_80080F04(void);
void func_80081388(void);
void func_800814B4(MovieUnk *movie);
u_char *func_8008153C(void);
void func_800815B8(MovieUnk *arg0);
void func_80081630(MovieUnk *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800816A4(u_char *arg0);
void func_800816F0(short arg0, char *arg1, short arg2);
void func_80081764(void);
void func_8008177C(int arg0);
MovieMdecTables *func_800817B4(MovieMdecTables *arg0);
MovieMdecTables *func_80081840(MovieMdecTables *arg0);
u_short func_800818DC(u_short *arg0);
void func_800818E8(u_long *arg0, int arg1);
void func_80081964(u_long *arg0, int arg1);
void func_80081B08(u_long *arg0, int arg1);
void func_80081B9C(u_long *arg0, int arg1);
int func_800940F8(short arg0, u_short *arg1, u_short *arg2);
void func_8008EEF8(void);
void func_8008E958(short arg0, u_int arg1, short *arg2);
int func_80089594(u_char *arg0, u_char *arg1);
void func_80086320(u_char *arg0);
void func_80086264(u_char *arg0);
void func_8008619C(MovieUnk8 *arg0);
int func_80086160(u_char *arg0);
void func_80085FD0(u_short arg0);
u_long func_8008439C(void);
u_int func_80083D24(MovieGteCommand *arg0, int arg1, int arg2, u_short arg3, u_char *arg4);
int func_80084020(int arg0, int arg1, u_short arg2);
u_int func_8008425C(u_char *arg0);
u_int func_80084214(short arg0, short arg1);
u_int func_80083CB8(MovieGpuPacket *arg0, short *arg1);
u_char *func_80083B8C(u_char *arg0);
char *func_800857EC(char *arg0, char *arg1, int arg2);
u_char *func_800825B4(u_char *arg0, int arg1, int arg2);
int func_80081CC4(void);

typedef struct MovieGpuJtb {
    /* 0x00 */ u_long unk_00[2];
    /* 0x08 */ int (*load_image)(u_long, short *, int, u_char *);
    /* 0x0C */ u_long unk_0C[4];
    /* 0x1C */ u_long unk_1C;
    /* 0x20 */ u_long unk_20;
} MovieGpuJtb;

extern char D_80080414[];

typedef struct MovieSdkFuncs {
    /* 0x00 */ u_int unk_00[5];
    /* 0x14 */ int (*unk_14)(u_char *arg0, int arg1);
    /* 0x18 */ u_int unk_18[9];
    /* 0x3C */ int (*draw_sync)(int mode);
} MovieSdkFuncs;

extern u_char D_800A7E18[];
extern u_char D_800A7E74[];
/* GPU command (GP0) and status register pointers. */
extern volatile u_long *D_800A7ED8;
extern volatile u_long *D_800A7EDC;

int func_80084BE0(u_long *arg0, int arg1);

/* GPU and DMA2 memory-mapped register pointers. */
extern volatile u_long *D_800A7EE0;
extern volatile u_long *D_800A7EE4;
extern volatile u_long *D_800A7EE8;

int func_80086250(MovieUnk8 *arg0);
void func_80086300(MovieUnk2 *arg0);
extern const char D_800805F0[];

extern int D_800A7FC8;
extern char D_80080848[];
int func_80082604(u_char arg0);
void func_80088B78(char *arg0);

extern MovieCallback D_800A82DC;

extern int D_800FF890;
extern u_short D_800FFAB0;

extern volatile u_int *D_800A9514;
extern u_int D_800A951C[4];

/* Shared work RAM used by the movie record lookup, accessed with HI16/LO16 relocs. */
extern short D_8010A54E;
extern MovieWorkAC *D_8010BD8C[];

extern u_short *D_800A952C;
extern u_short D_800A9B1C;
extern int D_800A9B44;
extern u_short *D_800A9B20;
/* Movie reads the SPU shift as a word; casino writes it as a single byte. */
/* Movie reads this shared work-RAM word as 32-bit; casino writes its low bytes. */
extern int D_800A9B78;
extern int D_800A9B7C;
extern int *D_800A9B80;
extern int D_800A9B50;

/* Debug/JTB function table at 0x800A7E00 shared by the movie overlays. */
typedef struct MovieJtbTable {
    /* 0x00 */ u_int unk_00[2];
    /* 0x08 */ int (*load_image)(int arg0, int arg1, int arg2, int arg3);
    /* 0x0C */ u_int unk_0C[2];
    /* 0x14 */ int (*unk_14)(u_char *arg0, int arg1);
    /* 0x18 */ int arg;
    /* 0x1C */ u_long unk_1C;
    /* 0x20 */ u_int unk_20[6];
    /* 0x38 */ u_int (*unk_38)(void);
    /* 0x3C */ int (*draw_sync)(int mode);
    /* 0x40 */ u_int pad_40[16];
} MovieJtbTable;

extern MovieJtbTable *D_800A7E00;

extern int (*D_800A7FCC)(u_char arg0, void *arg1);
extern int D_800A7FD8;
extern int D_800A7FDC;
int func_8008ECDC(short arg0, short arg1);

extern u_char D_800A7E08;

int func_80082E14(void);

int func_800866CC(void);

void func_80086930(int arg0);

extern u_char D_800A7FE8;

u_char func_80086D14(void);

extern u_char D_800A7FE9;

int func_80086D24(void);

extern char D_800A7FE4[];

extern u_short D_800A83DE;

extern int D_800A94C8;

int func_8008BAB8(void);

void func_80090A34(void);

void func_80092970(void);

extern char D_8008045C[];

typedef struct MoviePrimHeader {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char pad_04[3];
    /* 0x07 */ u_char unk_07;
} MoviePrimHeader;

typedef struct MovieUnk1C {
    /* 0x00 */ u_char unk_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char unk_04[3];
    /* 0x07 */ u_char unk_07;
    /* 0x08 */ u_int unk_08[4];
    /* 0x18 */ u_int unk_18;
} MovieUnk1C;

typedef struct MovieMdecCmd {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_int unk_04;
    /* 0x08 */ u_int unk_08;
    /* 0x0C */ u_int unk_0C;
    /* 0x10 */ u_int unk_10;
} MovieMdecCmd;

typedef union MovieFrameDims {
    u_int word;
    struct {
        short unk_04;
        short unk_06;
    } half;
} MovieFrameDims;

typedef struct MovieFrameHeader {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ MovieFrameDims dims;
} MovieFrameHeader;

/* END.EXE and MOVIE.EXE share this load address: func_80088B78 and
   func_8008B9CC denote different functions in each overlay. */
int func_800819A4(void);
int func_80082E24(void);
int func_80083490(int arg0);
u_char *func_800836A4(u_char *arg0);
u_int func_80083BC4(void);
int func_80084C7C(int arg0);
void func_80085534(void);
void func_80086174(u_char *arg0);
void func_8008623C(u_char *arg0);
void func_80086278(MoviePrimHeader *arg0);
void func_800862E0(MovieUnk1C *arg0);
int func_80086404(MovieMdecCmd *arg0, MovieFrameHeader *arg1);
void func_800869E0(void);
int func_80086CA4(void);
u_char func_80086D04(void);
char *func_80086D34(void);
int func_80086E50(void);
int func_80086E70(void);
int func_80087268(void);
int func_8008728C(void);
int func_800872D4(int arg0);
void func_800885E0(void);
int func_80088EA8(u_char *arg0, u_char *arg1);
void func_80089560(u_char *arg0, u_char *arg1, int arg2);
int func_8008AF60(void);
u_short func_8008B054(void);
int func_8008B7A0(int arg0, int arg1);
int func_8008D0AC(short arg0, short arg1, u_char arg2);
void func_8008ECB4(short arg0);
void func_80090A2C(void);
int func_80092E78(short arg0, short arg1);
int func_80095670(int arg0, int arg1);
int func_80095824(int arg0, int *arg1);

#endif /* INCLUDE_MOVIE_H */
