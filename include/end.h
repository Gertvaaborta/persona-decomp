#ifndef INCLUDE_END_H
#define INCLUDE_END_H

#include "types.h"

void func_800834D4(u_long *arg0, int arg1);
void func_80083568(u_long *arg0, int arg1);
void func_800835F8(void);

typedef int (*EndCallback)(void);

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

typedef struct EndOTag {
    union {
        /* 0x00 */ u_long tag;
        struct {
            /* 0x00 */ u_char addr[3];
            /* 0x03 */ u_char len;
        } bytes;
    } u;
} EndOTag;

typedef struct EndRect {
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ short w;
    /* 0x06 */ short h;
} EndRect;

typedef struct EndShortPair {
    /* 0x00 */ short first;
    /* 0x02 */ short second;
} EndShortPair;

typedef union EndShortWord {
    /* 0x00 */ u_int word;
    /* 0x00 */ EndShortPair pair;
} EndShortWord;

typedef struct EndGpuPrim {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char count;
    /* 0x04 */ u_int words[4];
} EndGpuPrim;

typedef struct EndGpuPrimSource {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ EndShortWord unk_04;
} EndGpuPrimSource;

typedef struct EndCdFile {
    /* 0x00 */ u_char pos[4];
    /* 0x04 */ int size;
    /* 0x08 */ char name[16];
} EndCdFile;

typedef struct EndRange {
    /* 0x00 */ u_int addr_flags;
    /* 0x04 */ u_int size;
} EndRange;

typedef struct EndGpuPrimSmall {
    /* 0x00 */ u_char unk_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char unk_04[3];
    /* 0x07 */ u_char unk_07;
} EndGpuPrimSmall;

typedef int (*EndGpuCallback)(void *arg0, int arg1);
typedef int (*EndGpuEnqueue)(EndGpuCallback callback, void *arg0, int arg1, int arg2);

typedef struct EndGpuFuncs {
    /* 0x00 */ char *id;
    /* 0x04 */ int (*func_04)(int arg0, int arg1, int arg2);
    /* 0x08 */ EndGpuEnqueue enqueue;
    /* 0x0C */ EndGpuCallback callbacks[12];
} EndGpuFuncs;

typedef struct Unk80082CBC {
    /* 0x00 */ u_char *buffers[2];
    /* 0x08 */ int buffer_index;
    /* 0x0C */ u_char *unk_0C;
    /* 0x10 */ EndRect rects[2];
    /* 0x20 */ int unk_20;
    /* 0x24 */ EndRect slice;
    /* 0x2C */ int unk_2C;
} Unk80082CBC;

typedef struct Unk80087E28 {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char pad_04[3];
    /* 0x07 */ u_char unk_07;
    /* 0x08 */ u_char pad_08[0x10];
    /* 0x18 */ u_int unk_18;
} Unk80087E28;

typedef struct Unk80085684 {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_long unk_04;
    /* 0x08 */ u_long unk_08;
} Unk80085684;

typedef struct Unk8008BCA0Slot {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_char pad_02[6];
    /* 0x08 */ u_int unk_08;
    /* 0x0C */ u_char pad_0C[0x14];
} Unk8008BCA0Slot;

typedef struct EndSpuRegs {
    /* 0x00 */ u_char pad_00[0x1AA];
    /* 0x1AA */ u_short spu_cnt;
} EndSpuRegs;

typedef struct EndSeq172 {
    /* 0x00 */ u_char pad_00[0x76];
    /* 0x76 */ short unk_76;
    /* 0x78 */ u_char pad_78[0x34];
} EndSeq172;

/* 0xAC-byte stride indexed by the high byte of the packed id. */

typedef struct EndScriptSlot {
    /* 0x00 */ u_char pad_00[4];
    /* 0x04 */ u_char *unk_04;
    /* 0x08 */ u_char pad_08[0x0B];
    /* 0x13 */ u_char unk_13;
    /* 0x14 */ u_char pad_14[0x15];
    /* 0x29 */ u_char unk_29;
    /* 0x2A */ u_char pad_2A[0x5E];
    /* 0x88 */ int unk_88;
    /* 0x8C */ u_char pad_8C[0x20];
} EndScriptSlot;

typedef struct EndUnk10 {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char pad_04[3];
    /* 0x07 */ u_char unk_07;
    /* 0x08 */ u_int unk_08;
    /* 0x0C */ int unk_0C;
} EndUnk10;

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

typedef struct EndDataEntry {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char unk_02;
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char unk_04;
    /* 0x05 */ u_char unk_05;
    /* 0x06 */ short unk_06;
    /* 0x08 */ u_char unk_08;
    /* 0x09 */ u_char pad_09[3];
    /* 0x0C */ u_short unk_0C;
    /* 0x0E */ u_short unk_0E;
} EndDataEntry;

typedef struct Unk80100DB0 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char unk_02;
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char unk_04;
    /* 0x05 */ u_char unk_05;
    /* 0x06 */ u_char unk_06;
    /* 0x07 */ u_char unk_07;
    /* 0x08 */ short unk_08;
    /* 0x0A */ short unk_0A;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
} Unk80100DB0;

typedef struct EndGpuPacket {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char tag_len;
    /* 0x04 */ u_char pad_04[3];
    /* 0x07 */ u_char code;
    /* 0x08 */ u_char pad_08[0x0C];
    /* 0x14 */ u_long unk_14;
    /* 0x18 */ u_char pad_18[0x0C];
    /* 0x24 */ u_long unk_24;
} EndGpuPacket;

typedef struct EndSpriteHalf {
    /* 0x00 */ u_long flags;
    /* 0x04 */ short unk_04;
    /* 0x06 */ short unk_06;
    /* 0x08 */ short unk_08;
    /* 0x0A */ short unk_0A;
    /* 0x0C */ short unk_0C;
    /* 0x0E */ u_char unk_0E;
    /* 0x0F */ u_char unk_0F;
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
    /* 0x14 */ u_char fade_14;
    /* 0x15 */ u_char fade_15;
    /* 0x16 */ u_char fade_16;
    /* 0x17 */ u_char unk_17;
    /* 0x18 */ u_short unk_18;
    /* 0x1A */ short unk_1A;
    /* 0x1C */ u_short unk_1C;
    /* 0x1E */ u_short unk_1E;
    /* 0x20 */ u_long unk_20;
} EndSpriteHalf;

typedef struct EndSprite {
    /* 0x00 */ EndSpriteHalf first;
    /* 0x24 */ EndSpriteHalf second;
} EndSprite;

typedef struct EndSeqSlot {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char *script;
    /* 0x08 */ u_char pad_08[0x0A];
    /* 0x12 */ u_char voice;
    /* 0x13 */ u_char pad_13[1];
    /* 0x14 */ u_char unk_14;
    /* 0x15 */ u_char pad_15[0x14];
    /* 0x29 */ u_char unk_29;
    /* 0x2A */ u_char pad_2A[2];
    /* 0x2C */ u_char unk_2C[44];
    /* 0x58 */ u_char pad_58[0x1C];
    /* 0x74 */ short unk_74;
    /* 0x76 */ short unk_76;
    /* 0x78 */ u_char pad_78[8];
    /* 0x80 */ int unk_80;
    /* 0x84 */ u_char pad_84[4];
    /* 0x88 */ int unk_88;
    /* 0x8C */ u_char pad_8C[0x20];
} EndSeqSlot;

/* Sequencer slot table; lies in the shared high-RAM range covered by OPEN.BSS. */
extern EndSeqSlot *D_80114280[256];

extern char str_80080000[];
extern u_char D_8008088C[];
extern char D_80080564[];
extern int (*D_800ABE60)(const char *, ...);
extern char D_80080458[];
extern char D_800803D8[];
extern u_short *D_8009AB9C[];
extern u_short D_8009A240[];
extern u_short D_8009A2CA[];
extern u_short D_8009A2CC[];
extern u_short D_8009A2EC[];
extern u_short D_8009A3F0;
extern u_short D_8009A3FC;
extern u_short D_8009A79A;
extern u_char D_8009ABB0[];
extern u_short D_8009ABFC[];
extern u_short D_8009AC18[];
extern u_char D_8009AC34[];
extern u_char D_8009AC3C[];
extern u_char D_8009AC44[];
extern u_char D_8009AC4C[];
extern u_long D_8009AC54;
extern EndBlock64 D_8009AC58;
extern EndBlock64 D_8009AC98;
extern u_long D_8009ACD8;
extern EndCallback *D_800AD4C8;
extern EndBlock128 D_8009ACDC;
extern int D_800AD71C[];
extern int D_800ADB9C[];
extern u_int D_800ADBB4;
extern u_int D_800ADBB8;
extern EndRange *D_800ADBE4;
extern volatile u_short *D_800ADB84;
extern u_int D_800ADBA8;
extern volatile u_long *D_800AD578;
extern u_long D_800AD580[];
extern volatile u_short *D_800AD57C;
extern void (*D_800AD568)(void);
extern void (*D_800AD56C)(void);
extern int D_800AD52C;
extern volatile u_short *D_800AD4D0;
extern void *D_800AC02C;
extern void *D_800AC030;
extern int D_800AC03C;
extern int D_800AC040;
extern int D_800ABF7C;
extern int D_800ABF80;
extern u_char D_800ABE66;
extern int D_800ABE70;
extern u_char D_8009AD99[];
extern int D_800ADEE0;
extern int D_800ADEE4;
extern int D_800ADEE8;
extern int D_800ADEEC;
extern int D_800ADEF0;
extern int D_800ADF14;
extern volatile int D_800ADF18;
extern short D_800ADF1C;
extern short D_800ADF20;
extern u_short *D_800ADF24;
extern u_char D_800ADF3C;
extern int D_800ADF44;
extern int D_800ADF54;
extern int D_800ADF58;
extern int D_800ADF5C;
extern int D_800ADF60;
extern u_char D_800ADF6C[];
extern u_char D_800D5F6C[];
extern u_char D_800FDF6C[];
extern u_char D_801031F4[];
extern int D_801031F8;
extern u_char D_80100CB0[];
extern u_char D_80103964[];
extern u_char D_80103A20[];
extern int D_80105A28[4];
extern int D_80105A34;
extern short D_80105A2C;
extern int D_80105A44;
extern u_char D_80105A48[];
extern EndSpriteHalf D_80105B7C;
extern u_short D_80105BA0;
extern EndSprite D_80105BE4[2];
extern EndSpriteHalf D_80105C74[2];
extern EndSprite D_80105CBC[2];
extern Unk80105EB0 D_80105EB0[];
extern EndDataEntry *D_80105E3C;
extern short D_8010FF3E[];
extern Unk8010FF5C D_8010FF5C;
extern int D_80105B38;
extern Unk80082CBC D_80105E80;
extern u_short D_80105E08;
extern u_short D_80105E0C;
extern u_char D_80105DF0[];
extern short D_80103204[];
extern u_char D_80103384[];
extern void *D_801152B8[];
extern void (*D_800AD4DC[8])(void);
/* VSync counter incremented from the VSync handler and polled while waiting. */
extern volatile int D_800AD4FC;
extern int D_80105D70;
extern u_char *D_8011522C;
extern int D_801152F8;
extern volatile u_long *D_800ABF34;
extern volatile u_long *D_800ABF38;
extern EndGpuFuncs *D_800ABE5C;

int func_80088B78(u_char arg0, u_char *arg1, int arg2);
int func_80088DDC(int arg0, u_char *arg1, u_char *arg2);
int func_8008B24C(u_char *arg0, u_char *arg1);
int func_8008B72C(int arg0, u_char *arg1, int arg2);
int func_8008B834(int arg0, int arg1);
int func_8008B900(void (*callback)(void));
int func_8008B918(int arg0);
int func_8008BABC(u_char *arg0);
int func_8008B9CC(void);
int func_8008BCA0(u_char **arg0, Unk8008BCA0Slot **arg1);
void func_8008CBB8(void);
void func_8008D484(int *arg0, int arg1);
u_short func_8008CD1C(void);
void func_8008CBE8(int arg0, void (*arg1)(void));
void func_8008A298(void);
void func_8008A750(void);
int func_8008CC18(int arg0, int arg1);
void func_800833D8(int arg0);
void func_80083894(int arg0, const char *arg1, char *arg2);

u_char *func_80083F80(u_char *arg0, int arg1, int arg2);
void func_800840F8(u_char *frame, u_char *buffer);
void func_8008BBA4(u_char *frame);
void func_8008BD84(void);
void func_8008C6F4(u_long *arg0, u_long *arg1, u_int arg2);
void func_80083108(void);
void func_80082A14(void);
void func_80082B40(Unk80082CBC *movie);
u_char *func_80082BC8(void);
void func_80082C44(Unk80082CBC *arg0);
void func_80082CBC(Unk80082CBC *arg0, short arg1, short arg2, short arg3, int arg4);
void func_80082D30(u_char *arg0);
void func_80082D7C(short arg0, char *arg1, short arg2);
void func_80082EA4(u_char *arg0, u_char *arg1);
void func_80082DF0(u_char *path, u_char *dest);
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
void func_8008D29C(u_long *arg0, int arg1);
void func_80087DE8(EndGpuPacket *arg0);
u_int func_80087C08(u_int *arg0, u_int arg1);
u_int func_80087B58(u_int *arg0);
void func_800865FC(int arg0);
u_char func_80086570(u_int arg0);
int func_80085D68(void);
int func_80085684(Unk80085684 *arg0, short *arg1);
u_int func_80085BE0(short arg0, short arg1);
u_char func_80083F50(u_char arg0);
void func_8009588C(void);
int func_800990E4(int arg0);
int func_80099074(u_int arg0);
int func_800987DC(int arg0);
int func_8009871C(int arg0);
int func_800986E0(int arg0, int arg1);
int func_80097494(int arg0);
void func_80093E58(short arg0, short arg1, short arg2, short arg3);
int func_80095AC4(short arg0);
int func_80095A08(int arg0, u_short *arg1, u_short *arg2);
int func_80095894(int arg0, u_short arg1, u_short arg2, int arg3);

typedef struct Unk800856F0 {
    /* 0x00 */ u_char pad_00[3];
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_long unk_04;
    /* 0x08 */ u_long unk_08;
} Unk800856F0;

int func_800856F0(Unk800856F0 *arg0, int arg1, int arg2, u_short arg3, u_char *arg4);
int func_800859EC(int arg0, int arg1, u_short arg2);
u_int func_80085C28(u_char *arg0);

int func_800822DC(u_char *arg0, int arg1, int arg2, int arg3);
void func_800823DC(EndSpriteHalf *arg0, int arg1, int arg2, int arg3, int arg4, int arg5);
void func_80082484(void);
void func_80080EF8(void);
void func_80081F98(void);
void func_80082244(void);
void func_800826B4(void);
void func_80082F44(u_char *arg0, int arg1, u_char *arg2);
int func_800833B4(int arg0);
void func_8008445C(int arg0);
void func_8008485C(int arg0);
void func_800848F8(int arg0);
void func_80084A8C(EndRect *arg0, int arg1, int arg2, int arg3);
void func_80084B20(EndRect *arg0, void *arg1);
u_char *func_800871B8(u_char *arg0, u_char *arg1, int arg2);
int func_80086648(int arg0);
int func_800865AC(u_long *arg0, int arg1);
u_char func_80086598(int arg0);
int func_80084964(char *arg0, EndRect *arg1);
int func_80084B84(EndRect *arg0, int arg1);
void func_800871EC(EndSpriteHalf *arg0, Unk80105EB0 *arg1, int arg2);
void func_80087368(int arg0, int arg1, int arg2, int arg3, int arg4);
void func_80087538(int arg0, int arg1, int arg2, int arg3, int arg4);
void func_8008782C(u_char arg0, u_char arg1, u_char arg2, Unk80105EB0 *arg3);
u_int func_80087F4C(EndGpuPrim *arg0, EndGpuPrimSource *arg1);
u_int func_80087E7C(EndUnk10 *arg0);
void func_80087E68(Unk80100DB0 *arg0);
int func_80087E48(EndGpuPacket *arg0);
void func_80087E28(Unk80087E28 *arg0);
void func_80087DD4(u_char *arg0);
void func_80087DAC(u_char *arg0);
void func_80087D98(u_char *arg0);
void func_80087D5C(u_char *arg0);
void func_80087D48(u_char *arg0);
int func_80087CF8(u_char *arg0);
int func_80087CD0(u_char *arg0);
void func_80087CBC(u_char *arg0);
void func_80087CA8(EndGpuPrimSmall *arg0);
void func_80087C94(u_char *arg0);
u_char func_80087C6C(u_char *arg0, int arg1);
int func_8008669C(void (*arg0)(int, int), int arg1, int arg2, int arg3);
int func_80088214(void);
void func_800883C8(void);
void func_80088488(int arg0, int arg1, int arg2, int arg3);
void func_80088528(Unk80105EB0 *arg0);
void func_8008854C(int arg0, int arg1, Unk80105EB0 *arg2);
void func_800885F0(u_char *arg0, Unk8010FF5C *arg1);
void func_800886D4(u_char *arg0);
int func_80088874(u_char *arg0, int arg1);
void func_800886E4(void);
void func_80088764(int arg0, int arg1, int arg2);
void func_80088784(int arg0, int arg1);
int func_800888A4(void);
int func_800896A8(void);
int func_80088A68(void);
int func_8008A0C4(void);
void func_800889AC(int arg0, int arg1);
void func_80088B60(int arg0);
void func_80088F68(int arg0);
void func_80088FAC(int arg0, u_char *arg1);
int func_800890B0(u_char *arg0);
int func_8008A4D4(void);
void func_8008A03C(void);
int func_8008A880(u_char *arg0, u_char *arg1);
int func_8008AB60(u_char *arg0, u_char *arg1);
int func_8008B2B0(u_char *arg0, u_char *arg1, int arg2);
void func_8008A830(u_char *arg0);
void func_8008C8E4(int arg0);
int func_8008C934(int arg0);
void func_8008C964(void);
int func_8008C9C4(int arg0);
void func_8008CCAC(void);
int func_8008D758(int arg0);
int func_8008D780(int arg0);
void func_8008D7C0(int arg0, int arg1);
int func_8008DCC8(void *arg0, int arg1);
void func_8008FAEC(short arg0, u_int arg1, u_short *arg2);
int func_8008ECE0(short arg0, short arg1, char arg2);
int func_8008FA34(short arg0, short arg1);
int func_8008E240(short arg0, short arg1, char arg2);
void func_8008FE58(short arg0);
void func_8008FF88(void);
void func_8008FFB8(void);
void func_80090240(void);
int func_8009041C(u_short arg0);
u_short func_800903B0(int arg0);
void func_80090DB8(int arg0);
void func_80090F24(void);
void func_80090FD4(void *arg0, int arg1, int arg2);
void func_800912B4(int arg0, int arg1, int arg2);
void func_8009135C(int arg0, int arg1, int arg2);
void func_800913F8(short arg0, short arg1);
void func_80091794(void);
void func_800917A8(void);
void func_800917B8(short arg0);
short func_8009183C(int arg0);
int func_80091D38(void *arg0, int arg1);
short func_80091894(void *arg0, int arg1);
int func_80091F50(int arg0, int arg1);
short func_800918FC(int arg0, short arg1, int arg2);
int func_80091930(int arg0, int arg1, int arg2, int arg3);
short func_800918C8(int arg0, short arg1, int arg2);
void func_80091DF8(int arg0);
void func_80091E34(void);
void func_80092250(int arg0);
int func_800922F4(void);
void func_80092304(void);
void func_80092384(int arg0, int arg1);
int func_80099D84(int arg0);
void func_80098504(void *arg0, u_int arg1, u_int arg2);
u_int func_80099CE8(void *arg0, u_int arg1, u_int arg2);
int func_80098834(int arg0, int *arg1);
int func_8009706C(u_short arg0, short arg1, short arg2);
int func_8009915C(int *arg0);
int func_80098FA4(int arg0);

extern int D_800ADBDC;
extern int D_800ADBE0;
extern volatile int *D_800ABF3C;
extern volatile int *D_800ABF40;
extern volatile int *D_800ABF44;

u_char func_800847F0(void);

extern int D_8011427C;

void func_80088478(int arg0);

extern u_char D_800AC04C;

u_char func_800889CC(void);

extern u_char D_800AC04D;

u_char func_800889DC(void);

extern char D_800AC048[];

char *func_800889EC(void);

extern u_short D_800AC442;

u_short func_8008CD0C(void);

void func_80093950(void);

extern char D_80080398[];
extern u_char D_800ABE64;
extern u_char D_800ABE67;

typedef struct EndPackedWord {
    u_int low_24 : 24;
    u_int high_8 : 8;
} EndPackedWord;

int func_80083390(int arg0);
void func_80083858(const char *arg0, int arg1, int arg2, int arg3);
u_char func_800846C8(int arg0);
int func_80084800(int arg0);
int func_80086F00(void);
void func_8008717C(u_char *arg0, int arg1, int arg2);
void func_80087B18(u_short arg0);
void func_80087BCC(EndPackedWord *arg0, int arg1, EndPackedWord *arg2);
u_long func_80087C2C(u_long *arg0);
int func_80087D70(u_char *arg0);
int func_80087FB0(EndOTag *arg0, EndOTag *arg1);
void func_800885A4(void);
void func_80088934(void);
void func_8008895C(void);
void func_80088984(void);
int func_80088B08(void);
int func_80088F20(void);
int func_80088F8C(void);
int func_8008B1AC(int arg0, int arg1, u_char *arg2);
void func_8008B9AC(void);
void func_8008BD64(int arg0, int arg1, int arg2);
void func_8008CC7C(void);
void func_8008D3E0(void);
void func_8008D458(int arg0, int arg1);
int func_8008D770(void);
int func_8008ED58(short arg0, short arg1, char arg2);
void func_80090280(void);
int func_8009138C(short arg0, short arg1, u_short arg2, u_short arg3);
int func_800913C4(short arg0, short arg1, u_short *arg2, u_short *arg3);
void func_80091564(short arg0);
void func_80091E24(void);
int func_80092324(void);
int func_8009241C(short arg0);
void func_80093948(void);
int func_80095A74(int arg0);
int func_80095CCC(short arg0, short arg1);
int func_80097244(u_short arg0, short arg1, short arg2, short arg3);
int func_80097474(void);
int func_80099E9C(void);
int func_80086678(void (*arg0)(int, int), int arg1, int arg2);

#endif /* INCLUDE_END_H */
int func_80084094(u_char *arg0);
void func_80083FD0(int arg0);
