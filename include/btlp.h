#ifndef INCLUDE_BTLP_H
#define INCLUDE_BTLP_H

#include "types.h"

extern int D_800CE978;
extern u_char D_800CEA10;
extern u_char D_800CEA6A;
extern int D_800CEB80;
extern short D_800EB9AE;
extern int D_800EB9B0;
extern short D_800EBB4A;
extern int D_800EBDAC;
extern int D_800F79D4;
extern int D_800CEBA0;
extern int D_800CEBB8;
extern u_char D_800CEC3E;
extern short D_800CEDBA;
extern int D_800CD8A0;
extern u_char D_800CD8A6;
extern u_char D_800CD8A7;
extern int D_800CD90C;
extern int D_800CE9AC;
extern int D_800CE9B0;
extern short D_800CEDBA;
extern int D_800EB888;
extern short D_800EB9AE;
extern int D_800EB9C0;

void func_800673D4(int arg0);
void func_800673F4(int arg0);
extern int D_800CE9F4;
extern u_char D_800CEA6A;
extern int D_800CEBB4;
extern int D_800CEBB8;
extern int D_800F6E04;
extern int D_800F6E08;
extern int D_800F6E10;
extern int D_800F6E14;
extern int D_800F6E34;
extern u_char D_800F6E68;

void func_800A985C(int arg0);
void func_800C19BC(int arg0, int arg1);
void func_800C1DE0(int arg0, int arg1);
typedef struct BtlpUnk04 {
    /* 0x00 */ u_char pad_00[4];
    /* 0x04 */ short unk_04;
} BtlpUnk04;

typedef struct BtlpUnk49 {
    /* 0x00 */ u_char pad_00[0x49];
    /* 0x49 */ signed char unk_49;
    /* 0x4A */ signed char unk_4A;
} BtlpUnk49;

extern int D_800CD90C;
extern BtlpUnk04 *D_800CE998[];
extern int D_800CE9AC;
extern int D_800CEB98;
extern int D_800CEBB8;
extern u_int D_800CF6EC[];
extern short D_800EB928;
extern short D_800EB92A;
extern short D_800EB92C;
extern u_char D_800F6E68;

void func_8007BAD0(int arg0);
void func_800C19BC(int arg0, int arg1);
extern u_char D_800EB280;
extern u_char D_800EB284;
extern u_short D_8017801E;
extern u_short D_80178020;
extern int D_80178028;
typedef struct BtlpNode {
    /* 0x00 */ u_char pad_00[0x4C];
    /* 0x4C */ struct BtlpNode *unk_4C;
    /* 0x50 */ u_char pad_50[0x81];
    /* 0xD1 */ u_char unk_D1;
} BtlpNode;

extern short D_800CEC3C;
extern u_char D_800CEC3E;
extern int D_800CEC6C;
extern int D_800CEC70;
extern u_char D_800CEE20;
extern u_char D_800CEE29;
extern u_char D_800F6E68;

void func_800C19BC(int arg0, int arg1);
typedef struct BtlpSlot {
    /* 0x00 */ u_char unk_00[0x3E];
    /* 0x3E */ u_char unk_3E;
    /* 0x3F */ u_char unk_3F[0xAD];
} BtlpSlot;

typedef struct BtlpNode {
    /* 0x00 */ u_char unk_00[0x8];
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
    /* 0x14 */ u_char unk_14[0x38];
    /* 0x4C */ struct BtlpNode *unk_4C;
    /* 0x50 */ u_char unk_50[0x62];
    /* 0xB2 */ u_short unk_B2;
    /* 0xB4 */ u_char unk_B4[0x1E];
    /* 0xD2 */ u_char unk_D2;
} BtlpNode;

extern BtlpSlot D_8005F1D4[];
extern int D_800EB5A8;
extern u_char D_800CEA10;
extern int D_800CEBB4;
extern int D_800CEBB8;

void func_80078FA0(int arg0, int arg1);
void func_80081CFC(void);
extern u_short D_800D1848[];
extern u_short D_800D184A[];
extern short D_800D1EE8;
extern short D_800D1EEE;
extern int D_800D23BC[];
extern int D_800D259C[];
extern int D_800E2130;
extern int D_800E2210;
extern void *D_800F6DF0;
extern void *D_800F6E08;
extern u_char D_800CEE29;
extern short D_800D1F04;
extern int D_800E20D0;
extern int D_800E2230;
extern void *D_800F6DFC;
extern void *D_800F6E00;

void *func_800A96D4(void *arg0, int *arg1);
void func_800C18B4(int arg0, int arg1, int arg2, int arg3);
void func_800C1C0C(int arg0);
typedef struct BtlpBytes {
    /* 0x00 */ u_char pad_00[0xC];
    /* 0x0C */ u_char unk_0C;
} BtlpBytes;

extern short D_800EB5AC[4];
extern short D_800EB5B4[4][5];
extern u_short D_800EB99C;
extern u_short D_800EB9A0;
extern u_short D_800EB9A4;
extern u_short D_800EB9A8;
extern short D_800F7218;

void func_80079280(u_char *arg0, int arg1);
extern int D_800CE974;
typedef struct BtlUnk8 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_short unk_06;
} BtlUnk8;

typedef struct BtlUnkB8 {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_char unk_04[0x60];
    /* 0x64 */ BtlUnk8 *unk_64;
    /* 0x68 */ int unk_68;
    /* 0x6C */ u_char unk_6C[0x4A];
    /* 0xB6 */ short unk_B6;
} BtlUnkB8;

typedef struct BtlUnk10 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ short unk_0C;
} BtlUnk10;
typedef struct BtlLink {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char pad_04[0x40];
    /* 0x44 */ struct BtlLink *prev;
    /* 0x48 */ struct BtlLink *next;
    /* 0x4C */ u_char pad_4C[0x83];
    /* 0xCF */ u_char unk_CF;
} BtlLink;

typedef struct BtlSlot {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_char pad_04[0x3A];
    /* 0x3E */ u_char unk_3E;
    /* 0x3F */ u_char pad_3F[0x78];
    /* 0xB7 */ u_char unk_B7;
    /* 0xB8 */ u_char pad_B8[0x34];
} BtlSlot;

extern BtlLink *D_800F7D0C[6];
extern BtlSlot *D_800CEDC8;
typedef struct BtlFileEnt {
    /* 0x00 */ char name[24];
} BtlFileEnt;

typedef struct BtlEnt48 {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_char unk_02[0x46];
} BtlEnt48;

extern BtlFileEnt D_800CD134[];
extern int D_800CD3EC;
extern short D_800CD5AC;
extern short D_800CD5AE;
extern short D_800CD5B0;
extern short D_800CD5B2;
extern short D_800EB278;
extern BtlEnt48 D_800EB374[];
extern int D_800EB470;

void func_80012C8C(void *arg0, char *arg1);
void func_80026600(int arg0, void *arg1, int arg2);
typedef struct BtlpEntry {
    /* 0x00 */ int unk_00;
    /* 0x04 */ short unk_04;
} BtlpEntry;

typedef struct BtlpNode {
    /* 0x00 */ u_char unk_00[0x44];
    /* 0x44 */ struct BtlpNode *unk_44;
    /* 0x48 */ struct BtlpNode *unk_48;
    /* 0x4C */ u_char unk_4C[0x83];
    /* 0xCF */ u_char unk_CF;
} BtlpNode;

extern u_char D_80065FA0[];
extern u_char D_800C8D00[];
extern BtlpEntry *D_800CE998[];
extern int D_800CE9AC;
extern int D_800CE9B0;
extern short D_800EB9AE;
extern void *D_800EB9B4;
extern BtlpNode *D_800F7D0C[];

void func_80067414(void);
void func_8006741C(int arg0);
typedef struct Unk6744C {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u_char pad_08[0xE4];
} Unk6744C;

typedef struct Unk78EB4 {
    /* 0x00 */ u_char pad_00[8];
    /* 0x08 */ u_short flags;
} Unk78EB4;

extern Unk78EB4 *D_800CE998[4];
extern u_char D_800D23AC;
extern u_char D_800EBB48[2];
extern int D_800EBCE4;
extern void *D_800F71C8;
extern int D_800F7888[4];

void func_8007D640(void);
void func_8007D71C(int arg0, int arg1);
void func_8007DACC(void *arg0, int arg1);
void func_800A985C(void *arg0);
typedef struct Unk48 {
    /* 0x00 */ u_char pad_00[0x1C];
    /* 0x1C */ u_short unk_1C;
    /* 0x1E */ u_char pad_1E[0x12];
    /* 0x30 */ u_char unk_30;
    /* 0x31 */ u_char pad_31[0x17];
} Unk48;

extern u_char D_800CCFA6;
extern u_char D_800EB294;
extern Unk48 D_800EB358[3];
extern u_short D_800F732E;
typedef struct UnkEC {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01[0xEB];
} UnkEC;

typedef struct UnkECBytes {
    /* 0x00 */ u_char unk_00[0xEC];
} UnkECBytes;

extern UnkEC D_8005ED8F[];
extern UnkECBytes D_8005ED90[];
extern short D_800D1EE8;

void func_80026A34(int arg0, u_char *arg1);
void func_8001203C(u_char *arg0, int arg1, void *arg2);
void func_800B724C(void *arg0);
void func_800B7348(void *arg0);
typedef struct BtlpUnkCE998 {
    /* 0x00 */ u_char pad_00[10];
    /* 0x0A */ u_char unk_0A;
} BtlpUnkCE998;

extern BtlpUnkCE998 *D_800CE998[];
extern u_short D_800CEE10;
extern u_short D_800CEE12;
extern u_short D_800CEE14;
extern u_short D_800CEE16;
extern u_char D_800CEE20;
extern int D_800D1EE4;
extern u_char D_800D23AC;
extern u_int D_800D257C[];
extern u_int D_800E2190;
extern int D_800F71C8;
typedef struct {
    /* 0x00 */ short unk_00[3];
    /* 0x06 */ short unk_06[4];
    /* 0x0E */ short unk_0E[4][3];
} BtlpRec26;

typedef struct {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_char pad_04[0x18];
    /* 0x1C */ u_short unk_1C;
    /* 0x1E */ u_char pad_1E[0x2A];
} BtlpRec48;

typedef struct {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char pad_01[0xEB];
} BtlpByteEC;

extern BtlpRec26 D_800EB298[];
extern BtlpRec48 D_800EB358[];
extern short D_800EB278;
extern int D_800CD5C8;
extern BtlpByteEC D_8005ED76[];
extern BtlpByteEC D_8005ED77[];

void func_80067414(void);
void func_8006744C(int arg0, int arg1, int arg2);
void func_80067588(void);
void func_80067AB8(u_char *arg0, u_char *arg1);
void func_80067AE8(u_char *arg0, u_char *arg1);
int func_800676D0(void);
void func_800676D8(int arg0);
void func_80067864(int arg0);
void func_8006786C(int arg0, int arg1);
void func_80067968(void);
void func_80069228(void);
void func_80069248(void);
void func_80067AB8(u_char *arg0, u_char *arg1);
int func_80067B30(u_char *arg0);
int func_80068928(void);
void func_80068BB0(short arg0);
void func_800745F8(int arg0);
void func_8007472C(void);
void func_800C1584(void);
void func_800C15B0(void);
void func_800C1A78(int arg0, int arg1, int arg2, int arg3);
void func_80067F88(char *arg0, u_short arg1, void *arg2);
void func_800681EC(u_char *arg0);
void func_800AA49C(void);
void func_800AE368(int arg0, int arg1, int arg2);

extern int D_800C79AC;
extern u_char D_800EB04C[][32];
extern void *D_800F6E18;

void func_800C5D20(void *arg0, int arg1);
void func_800C5DD0(void *arg0, int arg1);
void func_800C5E08(void *arg0, int arg1);
void func_800C5E38(void *arg0, int arg1);

void func_800B8514(void);
void func_800B851C(void);
void func_800B8544(void);
void func_800BBB0C(void);
void func_800BC2D4(void);
void func_800BCA8C(void);
void func_800BCAB8(void);
void func_800BCAE4(void);
void func_800BCB10(void);
void func_800BCB3C(void);
void func_800BDF5C(void);
void func_800C1A78(int arg0, int arg1, int arg2, int arg3);
void func_8006ACC8(void);
int func_8006C8E0(void);
void func_8006CEE0(void *arg0);
void func_8006D860(void);
void func_8006DBD0(void);
void func_80078C6C(u_short *arg0);
void func_80078EB4(int arg0);
void func_80078FA0(int arg0, int arg1);
void func_800690CC(int arg0);
void func_8006D800(int arg0, int arg1);
int func_80078FF8(void *arg0);
int func_8007F220(void);
int func_8007F230(void);
int func_8007FAD8(void);
void func_800807EC(void);
void func_800807BC(void);
void func_80081CF4(void);
void func_80097274(int arg0, u_char *arg1);
void func_8009727C(int arg0, u_char *arg1);

extern u_char D_800F6E68;
extern short D_800D1F04;

void func_800C19BC(int arg0, int arg1);
void func_8007D6C4(void);
void func_8007E4A4(void);
void func_80081CF4(void);
void func_800AD090(void);
typedef struct UnkBtlp790AC {
    /* 0x00 */ u_char pad_00[0x0A];
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char pad_0B[0x2D];
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
} UnkBtlp790AC;

typedef struct UnkBtlp796B4 {
    /* 0x00 */ u_char pad_00[4];
    /* 0x04 */ u_char unk_04;
    /* 0x05 */ u_char pad_05[3];
    /* 0x08 */ u_char *unk_08;
} UnkBtlp796B4;

typedef struct UnkBtlp827EC {
    /* 0x00 */ u_char pad_00[0x4C];
    /* 0x4C */ struct UnkBtlp827EC *unk_4C;
} UnkBtlp827EC;

extern int D_800CEB84;
extern int D_800CEB98;
extern short D_800F7218[];
extern UnkBtlp827EC *D_800F7E1C;

short func_8001EF18(short arg0);
int func_80079280(u_char *arg0, int arg1);
void func_8007BAD0(int arg0);
void func_8007BB08(void);
void func_8007D71C(int arg0, int arg1);
int func_8007DD88(void);
void func_800807EC(void);

int func_80078FF8(void *arg0);
int func_800790AC(UnkBtlp790AC *arg0);
int func_800790E8(UnkBtlp790AC *arg0);
void func_800796B4(UnkBtlp796B4 *arg0);
void func_8007CDB0(int arg0);
void func_8007D688(void);

typedef struct UnkBtlp {
    /* 0x00 */ u_int unk_00;
    /* 0x04 */ u_char pad_04[0xCD];
    /* 0xD1 */ u_char unk_D1;
    /* 0xD2 */ u_char pad_D2[2];
    /* 0xD4 */ u_char unk_D4;
} UnkBtlp;

extern void (*D_800CF3EC[])(UnkBtlp *arg0);
extern void (*D_800CF43C[])(UnkBtlp *arg0);

void func_8008C9C8(UnkBtlp *arg0);
void func_8008CA2C(UnkBtlp *arg0);
void func_80081CF4(void);
void func_80081CFC(void);
UnkBtlp827EC *func_800827EC(UnkBtlp827EC *arg0);
void func_800939E4(void);
void func_8007B7B4(int arg0);
int func_8007E2B0(void);
void func_8007EC64(void);
void func_8007FA40(void);
int func_80075490(u_char *arg0);
void func_80078EE8(int arg0);
int func_80078FF8(void *arg0);
void func_8007BB08(void);
void func_80067D18(u_char *arg0, int arg1, int arg2, int arg3, int arg4);
void func_8007DD98(void);
void func_8007DE08(void *arg0);
int func_800826C8(BtlpNode *arg0, BtlpNode *arg1);
void func_80081CF4(void);
void func_80081CFC(void);
void func_8009ACFC(void);
void *func_800A96D4(void *arg0, void *arg1);
void func_800ABAAC(void);
void func_800AD220(void);
void func_800AD288(void);
void func_800B8450(u_int *arg0);
void func_800C166C(u_int *arg0);
void *func_800A96D4(int *arg0, int *arg1);

extern int D_800E20B0;
extern void *D_800F6DF8;

void func_8007B7B4(int arg0);
void func_8008C888(u_int *arg0);
void func_800ABBEC(void);
void func_8007B7B4(int arg0);
void func_8007C23C(void);
void func_8007D640(void);
int func_8007DD88(void);
void func_80069B08(void);
void func_8007A8F4(BtlpBytes *arg0);
int func_800C756C(int arg0);
void func_80081CF4(void);
void func_80081CFC(void);
int func_80082798(BtlUnkB8 *arg0, BtlUnk8 *arg1);
void func_80082E5C(BtlUnk10 *arg0, int arg1, int arg2);
void func_80093990(void);
void func_80094718(void);
void func_80096944(void);
int func_800A96D4(u_int *arg0, u_int *arg1);
void func_800AD03C(void);
void func_800AD0C0(int arg0);
void func_800BAE74(void);
int func_800C1A78(int arg0, int arg1, int arg2, int arg3);
int func_800C7778(void);
int func_800968E8(int arg0);
void func_80097284(int arg0, u_char *arg1);
void func_8009728C(int arg0, u_char *arg1);
void func_80097294(int arg0, u_char *arg1);
void func_8009729C(int arg0, u_char *arg1);
void func_800972A4(int arg0, u_char *arg1);
void func_80097384(signed char *arg0, u_char *arg1);
void func_800973A0(int arg0, u_char *arg1);
void func_800973A8(int arg0, u_char *arg1);
void func_800973B0(int arg0, u_char *arg1);
void func_800973B8(int arg0, u_char *arg1);
void func_800973C0(int arg0, u_char *arg1);
void func_800973C8(int arg0, u_char *arg1);
void func_800973D0(int arg0, u_char *arg1);
void func_80097ABC(int arg0, u_char *arg1);
int func_8006A83C(void);
int func_80078258(void);
int func_8007BAA0(void);
void func_8007BAB0(void);
int func_8007BAC0(void);
int func_8007C284(void);
int func_8007CDA0(void);
int func_8007D734(void);
int func_8007DD88(void);
int func_8007E2B0(void);
void func_800774B8(void);
void func_800774CC(void);
void func_800774E0(int arg0, int arg1);
void func_8007761C(void);
void func_80078244(void);
void func_80078F48(void);
void func_8007D71C(int arg0, int arg1);
void func_800807D8(void);
int func_80098F98(u_char *arg0);
int func_800A1270(void);
void func_800C6418(void);
void func_800C66EC(void);

extern u_short D_8017801E;
extern short D_800CEDBA;
extern short D_800CEDBC;
extern u_char D_800D0778[];
void func_8007C23C(void);
void func_8007DD98(void);
void func_8007DE68(void);
void func_8007E2E4(void);
void func_8007E484(void);
void func_8007F1C8(void);
void func_80080C7C(void);
void func_80080C9C(void);
void func_800B9684(void);
void func_800B96A4(void);
void func_800B9820(void);
void func_800B99E0(void);
void func_800B9CBC(void);
void func_800B9D44(void);
void func_800B9DF8(void);
void func_800B9F90(void);
void func_800BA318(void);
void func_800BA338(void);
void func_800BA358(void);
void func_800BA378(void);
void func_800BA398(void);
void func_800C1C0C(int arg0);

int func_800B9820(void);
int func_800B9FB0(void);
int func_800BAAAC(void);
int func_800BD408(void);
int func_800C1C0C(int arg0);

int func_800BA720(void);
int func_800BA740(void);
int func_800BAB1C(void);
int func_800BAFE4(void);
int func_800BD3A0(void);
int func_800BD3C0(void);
int func_800BD528(void);
int func_800BD548(void);
void func_800BB49C(void);
void func_800BB4C4(void);
void func_800BB684(void);
void func_800BD408(void);
void func_800BD568(void);
void func_800BD588(void);
void func_800BD83C(void);
void func_800BDBBC(void);
void func_800BDBDC(void);
void func_800BDBFC(void);
void func_800BF500(void);
void func_800BF584(void);
void func_800BF5A4(void);
void func_800C0428(void);
void func_800C0560(void);
void func_800C06A4(void);
void func_800C06C4(void);
void func_800C06E4(void);
void func_800C0704(void);
void func_800C0724(void);
void func_800C0744(void);
void func_800C0764(void);
void func_800C0784(void);
void func_800C0428(void);
void func_800C0560(void);
void func_800C1C0C(int arg0);
void func_800C07A4(void);
void func_800C07C4(void);
void func_800C0854(void);
void func_800C0874(void);
void func_800C0EA8(void);
void func_800C0EC8(void);
void func_800C0F10(void);
void func_800C0F30(void);
void func_800673B0(void);
int func_80068BE0(short arg0);
void func_800C0F78(void);
void func_800C0F98(void);
void func_800C0FB8(void);
void func_800C1238(void);
void func_800C14EC(void);
void func_800C1894(void *arg0);
void func_800C1C0C(int arg0);
void func_800C0FD8(void);
void func_800C26C0(void *arg0);

extern short D_800C794C;

extern int D_800CEB98;
extern u_char D_800CEC3E;
extern int D_800CEC6C;
extern int D_800CEC70;
extern int D_800EB5E4;
extern short D_800EB9AC;
extern short D_800EBB4A;
extern int D_800EBB5C;
extern int D_800EBCE4;

int func_80068E60(int arg0);
void func_800761E8(void);
void func_80078FA0(int arg0, int arg1);
void func_8007BAD0(int arg0);
void func_8007CE18(void);
void func_8007D6F8(void);
void func_8007D71C(int arg0, int arg1);
void func_8007DACC(short *arg0, int arg1);
void func_8007DE88(void);
void func_8007E2C0(int arg0, int arg1);
void func_8007FAB4(void);

extern int D_800CEBB8;
extern void *D_800F6DEC;
extern void *D_800F6DF0;
extern void *D_800F6DF4;
extern void *D_800F6E1C;
extern void *D_800F6E20;
extern void *D_800F6E28;
extern void *D_800F6E2C;

void func_8007BAD0(int arg0);
void func_800A985C(void *arg0);

void func_8007F240(void);
void func_800AAD3C(void);
void func_800AAD9C(void);
void func_800AAE90(void);
void func_800AB160(void);
void func_800ABA84(void);
void func_800ABAEC(void);
void func_800ABB4C(void);
void func_800A985C(void *arg0);
void func_800ABBC4(void);
void func_800ABC30(void);
void func_800ABC9C(void);
void func_800ABD08(void);
void func_800ABD68(void);
void func_800AC7E0(void);
void func_800ACB5C(void);
void func_800ACBCC(void);

extern void *D_800F6DF8;
extern void *D_800F6DFC;
extern void *D_800F6E00;
extern void *D_800F6E0C;
extern void *D_800F6E24;
extern void *D_800F6E88;
extern void *D_800F710C;
extern void *D_800F71C8;
void func_800AD1F8(void);
void func_800AD260(void);
void func_800AD37C(void);
void func_800AD3DC(void);
void func_800AD43C(void);
void func_800BA2F0(void);

extern u_char D_800F6E68;

void func_800BB5EC(int arg0);
void func_800C19BC(int arg0, int arg1);

void func_800BA3B8(void);
void func_800BA3E0(void);
void func_800BB49C(void);
void func_800BBAE4(void);
void func_800BC300(void);
void func_800BD3E0(void);
void func_800BDF34(void);
void func_800BE4EC(void);

extern u_char D_800F6E68;

void func_800C19BC(int arg0, int arg1);
void func_800BE514(void);
void func_800BE53C(void);
void func_800BE5E8(void);
void func_800BE63C(void);
void func_800BE664(void);
void func_800BE68C(void);
void func_800BE6B4(void);
void func_800BE7B8(void);
void func_800BF2E8(void);
void func_800BF5C4(void);
void func_800BF5EC(void);
void func_800C0D28(void);
void func_800C0E80(void);
void func_800C0EE8(void);
void func_800C0F50(void);
void func_800C150C(void);
void func_80078218(int arg0, int arg1, int arg2);
short func_8007ADAC(void);
void func_8007CDEC(void);
void func_8007F19C(void);
int func_800953A4(BtlpUnk49 *arg0);
void func_800C1534(void);
void func_800C155C(void);
void func_800C15DC(void);
void func_800BE028(void);
void func_800BE054(void);
void func_800BE080(void);
void func_800BE140(void);
void func_800BE16C(void);
void func_800BE198(void);
void func_800BE1C4(void);
void func_800BE468(void);
void func_800BE494(void);
void func_800BE4C0(void);
void func_800BE564(void);
void func_800BE590(void);
void func_800BE5BC(void);
void func_800BE610(void);
void func_800BF614(void);
void func_800BF640(void);
void func_800C1A78(int arg0, int arg1, int arg2, int arg3);
void func_800C1A78(int arg0, int arg1, int arg2, int arg3);
void func_800BF66C(void);
void func_800BF698(void);
void func_800BF6C4(void);
void func_800BF6F0(void);
void func_800BF71C(void);
void func_800BF748(void);
void func_800BF774(void);
void func_800BF7A0(void);
void func_8007FA80(void);
int func_80082828(BtlpNode *arg0, u_char arg1);
void func_800B9A00(void);
void func_800B9A34(void);
void func_800695A8(void);
int func_80070944(void);
int func_80075610(void);
void func_8007BAD0(int arg0);
void func_8007F1E8(void);
void func_800C5F68(BtlpNode *arg0, u_char arg1);
void func_800C5F9C(BtlpNode *arg0, u_char arg1);
void func_800C5FD0(BtlpNode *arg0, int arg1, int arg2, int arg3);

extern int D_800D247C[4];
extern int D_800D248C[4];
extern int D_800D253C[4];
extern int D_800D254C[4];
extern int D_800D258C[4];
extern int D_800D25AC[4];
extern int D_800D25BC[4];
extern int D_800D25CC[4];
extern int D_800E2070;
extern int D_800E2150;
extern int D_800E21D0;
extern int D_800E21F0;
extern int D_800E2250;
extern int D_800E2298;
extern int D_800E22B8;
extern int D_800E2318;
extern int D_800F6DF4;
extern int D_800F6E04;
extern int D_800F6E10;
extern int D_800F6E14;
extern int D_800F6E1C;
extern int D_800F6E24;
extern int D_800F6E28;
extern int D_800F6E34;

int func_800A96D4(void *arg0, void *arg1);

void func_800AAD64(void);
void func_800AAE58(void);
void func_800ABB14(void);
void func_800ABD30(void);
void func_800AD1C0(void);
void func_800AD344(void);
void func_800AD3A4(void);
void func_800AD404(void);

extern int D_800F6E8C[];
extern short D_800D1F04;
extern u_char D_800CEE29;
extern u_short D_800F732E;

int func_800AE468(void);
void func_800B8FE0(void);
void func_800B9018(void);
void func_800B9C08(void);
void func_800B9C40(void);
void func_800C07E4(void);

void func_800C0428(void);
void func_800C18B4(int arg0, int arg1, int arg2, int arg3);
void func_800C1A78(int arg0, int arg1, int arg2, int arg3);
void func_800C1C0C(int arg0);
void func_8006A84C(void);
int func_8006B000(u_char arg0);
int func_8006B03C(void);
void func_8006B078(void);
void func_80071854(int arg0);
int func_80075648(Unk48 *arg0);
void func_8007629C(void);
void func_800C0560(void);
void func_800C081C(void);

typedef struct BtlTimer {
    /* 0x00 */ u_char pad_00[0x0A];
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char pad_0B[0x2D];
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
} BtlTimer;

typedef struct BtlActor {
    /* 0x00 */ u_int flags;
    /* 0x04 */ u_char pad_04[0xBA];
    /* 0xBE */ short unk_BE;
    /* 0xC0 */ u_char pad_C0[0x11];
    /* 0xD1 */ u_char unk_D1;
    /* 0xD2 */ u_char pad_D2[2];
    /* 0xD4 */ u_char unk_D4;
} BtlActor;

/* Id byte of one 0xEC-stride roster record. The actor pointer is 0x22 bytes later. */
typedef struct BtlRoster {
    /* 0x00 */ u_char id;
    /* 0x01 */ u_char pad_01[0xEB];
} BtlRoster;

typedef struct BtlSlot {
    /* 0x00 */ BtlActor *actor;
    /* 0x04 */ u_char pad_04[0xE8];
} BtlSlot;

extern int D_800CE9AC;
extern int D_800CE9B0;
extern short D_800D1F04;
extern BtlRoster D_8005ED76[];
extern BtlSlot D_8005ED98[];

void func_80071890(u_char arg0);
void func_80078F60(void);
int func_80079240(BtlTimer *arg0);
int func_800A5014(void);
void func_800AF1B4(BtlActor *arg0);
int func_800C780C(int arg0);
void func_800ABC58(void);
void func_800ABCC4(void);
void func_800B9C78(void);

extern u_short D_800CEA68;
extern u_char D_800CEA6A;
extern u_char D_800CEE20;

extern void *D_800F6EA8;
extern void *D_800F8480;
extern void *D_800F6F0C;
extern void *D_800F7D5C;
extern void *D_800F71C8;
extern u_char D_800E2190[4];
extern u_char D_800D256C[16];
extern short D_800D1F04;
extern u_char D_800CEE3B;
extern u_char D_800CEE3C;
extern u_char D_800CEE3D;

void func_80082670(void *arg0);
void *func_800A96D4(void *arg0, void *arg1);
void func_800ACBF4(void *arg0);
void func_800C18B4(int arg0, int arg1, int arg2, int arg3);
void func_800C1C0C(int arg0);
void func_800C5D20(void *arg0, int arg1);

void func_800AC220(void);
void func_800ACB84(void);
int func_800AE3C0(int arg0);
void func_800B8A50(void);

typedef struct BtlpArchive {
    /* 0x000 */ u_char unk_00[0x3B4];
    /* 0x3B4 */ u_short unk_3B4[112];
} BtlpArchive;

extern BtlpArchive *D_800EB460;

int func_800759E4(int arg0, int arg1);
void func_8007B660(u_char *arg0, u_char *arg1, int arg2);
void func_800936E0(void *arg0, int arg1, int arg2);
void func_800B7200(void *arg0);

typedef struct BtlUnkEC {
    /* 0x00 */ u_char pad_00[0x3E];
    /* 0x3E */ u_char unk_3E;
    /* 0x3F */ u_char pad_3F[0x0A];
    /* 0x49 */ signed char unk_49;
    /* 0x4A */ u_char pad_4A[0xA2];
} BtlUnkEC;

extern BtlUnkEC *D_800CEDC8;
extern void *D_800D2398[];

int func_80096620(void);
void func_800C5D20(void *arg0, int arg1);
void func_800C5DD0(void *arg0, int arg1);
void func_800C5E08(void *arg0, int arg1);
void func_800C5E38(void *arg0, int arg1);
void func_800A985C(void *arg0);
void func_800AB8F8(void);
void func_80078C9C(void);
void func_80078EB4(int arg0);
void func_80078F48(void);
int func_80082670(BtlLink *node);
int func_80096534(void);

typedef struct BtlpBytes4 {
    /* 0x00 */ u_char bytes[4];
} BtlpBytes4;

extern BtlpBytes4 D_80065EE0;
extern int D_800EB888;
extern int D_800EB88C;
extern int D_800EB890;
extern int D_800EB894;
extern short D_800CEE18;
extern short D_800CEE1A;
extern short D_800CEE1C;

void func_80082F90(int arg0);
void func_800C5D20(void *arg0, int arg1);
void func_800C5E38(void *arg0, int arg1);

void func_800775C0(int arg0);
void func_80087020(void *arg0);

typedef struct BtlpUnkEC {
    /* 0x00 */ u_char pad_00[0x3E];
    /* 0x3E */ u_char unk_3E;
    /* 0x3F */ u_char pad_3F[0x78];
    /* 0xB7 */ u_char unk_B7;
    /* 0xB8 */ u_char pad_B8[0x34];
} BtlpUnkEC;

extern int D_800CD120[];
extern BtlpUnkEC *D_800CEDC8;
extern void *D_800F6F1C[];
extern short D_800F7F10[];

int func_800688C4(int arg0);
void func_8001D98C(short arg0, short arg1);
void func_8001D33C(short arg0, short arg1, u_char arg2, short arg3);
void func_80083090(int arg0, short arg1);
int func_80082828(void *arg0, int arg1);
int func_800AE408(void);
int func_800C6280(int arg0);
void func_8006A7D8(void);
void func_8006AAA4(void);
void func_8006DEF4(void);
void func_800774E0(int arg0, int arg1);
void func_8007B6AC(int arg0, u_char *arg1);

#endif /* INCLUDE_BTLP_H */
