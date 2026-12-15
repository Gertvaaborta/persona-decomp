#ifndef INCLUDE_RAM_H
#define INCLUDE_RAM_H

#include "types.h"

/*
 * Fixed high-RAM work region (0x801F0000-0x801FFFFF) shared between SLUS_003.39
 * and overlays outside all linked module sections. ADV.BIN also uses fixed
 * buffers past the end of its linked image.
 * Fixed work RAM outside every linked module section. Overlays address these with
 * lui+ori (compile-time constants, not linker relocs).
 *
 * 0x801F0000-0x801FFFFF is shared by SLUS_003.39 and the overlays.
 * 0x800C0000-0x800EFFFF sits past ADV.BIN's linked image (data ends at 0x800BDE74).
 * Fixed work RAM outside every linked module section. Overlays materialize these
 * with lui+ori. They are not linker symbols.
 */

#define D_801F537E ((short *)0x801F537E)

/* Fixed non-linked high-RAM outside S2D.BIN. func_8008B064 loads 0x801F266B with
 * lui+lbu, func_8008B148 stores a word's low byte to 0x801F266A, and func_8008B290
 * sign-extends a short into the word at 0x801F2670. No linker reloc; compile-time lui. */
#define D_801F266A (*(u_char *)0x801F266A)
#define D_801F266B (*(u_char *)0x801F266B)
#define D_801F2670 (*(int *)0x801F2670)
/* Fixed non-linked counters. ADV.BIN loads 0x801F2674 and 0x801F2678 with lui+ori. */
#define D_801F2674 ((int *)0x801F2674)
#define D_801F2678 ((int *)0x801F2678)

/*
 * Fixed buffer above ADV.BIN .data (ends 0x800BDE74). Callers materialize 0x800EAE4C
 * with lui 0x800E / ori 0xAE4C, which is an absolute constant rather than a HI16/LO16 reloc.
 */
#define D_800EAE4C ((u_short *)0x800EAE4C)
/* Fixed non-linked RAM. DNG.BIN's linked image ends at 0x800A1F30, so 0x800DC114 is
 * outside every linked section. func_800771FC addresses it with lui+sh and no relocation. */
#define D_800DC114 ((struct DngUnk44 *)0x800DC114)

/* Fixed non-linked RAM. 0x800EAE4C is outside every linked section. func_80094080
 * clears 383 halfwords, ending at 0x800EB148, with lui+ori and no relocation. */
#define D_800EAE4C ((short *)0x800EAE4C)
/* Pointer global in the gap between SLUS_003.39's image end (0x80057800) and its
 * linked BSS (0x8005FC80). func_800A1270 loads it as lui 0x8006 + lo -0x1268. */
#define D_8005ED98 (*(u_char **)0x8005ED98)
/* Fixed byte in the shared 0x801F work region. S2D.BIN func_8008B188 stores it with
 * lui+sb, and func_8008B160 loads it with lbu. Compile-time constant, not a linker reloc. */
#define D_801F2668 (*(u_char *)0x801F2668)

/* Fixed 0x17F-short buffer outside S2D.BIN linked sections (data ends at 0x800BB244).
 * func_800846FC clears it from 0x8010B148 downward, and func_8007FA6C passes 0x8010AE4C via
 * lui+ori. Compile-time constant, not a linker reloc. */
#define D_8010AE4C ((short *)0x8010AE4C)
/* Fixed non-linked work RAM outside SLUS_003.39 (image ends 0x80057800) and BTLP.BIN
 * (image ends 0x800F85D0). BTLP func_800673B0 writes these with lui 0x8018 / sh lo 0x801E
 * and lo 0x8020 (absolute immediates, no reloc). */
#define D_8017801E ((short *)0x8017801E)
#define D_80178020 ((short *)0x80178020)

/* Fixed non-linked bit table in the 0x801F0000 work region. BTLP func_80068BE0 loads
 * it with lui 0x801F / lbu lo 0x2A68 (absolute immediate, no reloc). */
#define D_801F2A68 ((u_char *)0x801F2A68)
/*
 * 0x44-byte records at 0x800FC114. Past every linked overlay image (BTLP data ends
 * at 0x800F85D0). func_800672FC stores a halfword at byte 0x24; the caller at
 * 0x80081D68 uses the same stride for the halfword at byte 0x10.
 */
typedef struct UnkRec44 {
    /* 0x00 */ u_char unk_00[0x24];
    /* 0x24 */ short unk_24;
    /* 0x26 */ u_char unk_26[0x1E];
} UnkRec44;

/* Fixed non-linked address. func_800672FC addresses element 0's halfword as
 * lui 0x8010 / sh -0x3EC8 (0x800FC138), with no linker reloc. */
#define D_800FC114 ((UnkRec44 *)0x800FC114)

/* Fixed non-linked high-RAM byte. func_8008B160 loads it with lui 0x801F / lbu 0x2668. */
#define D_801F2668 (*(u_char *)0x801F2668)

/* Fixed non-linked high-RAM word. func_8008B240 builds 0x801F266C with lui/ori. */
#define D_801F266C ((int *)0x801F266C)
/* Fixed non-linked high-RAM address. ADV.BIN func_8007E9A4 indexes 0x801F256C via
 * lui+offset (compile-time constant, not a linker reloc). */
#define D_801F256C ((u_char *)0x801F256C)

/* Fixed non-linked high-RAM address. ADV.BIN func_800A5D58 indexes 0x801F1DD8 via
 * lui+offset (compile-time constant, not a linker reloc). */
#define D_801F1DD8 ((u_char *)0x801F1DD8)

/* Fixed buffer outside ADV.BIN linked sections (image ends at 0x800BDE74).
 * func_80090134 and its callers address 0x800EAE4C via lui+ori, not a linker reloc. */
#define D_800EAE4C ((short *)0x800EAE4C)

/* Fixed actor table outside ADV.BIN linked sections. func_8006780C stores through
 * 0x800DC10C via lui+signed offset with no linker reloc; a symbol reference swaps addu operands. */
#define D_800DC10C ((u_char *)0x800DC10C)
/* Fixed non-linked high-RAM bitset. SLUS_003.39 at 0x80015B08 addresses it with
 * lui 0x801F plus lbu offset 0x29C8 (compile-time constant, not a linker reloc). */
#define D_801F29C8 ((u_char *)0x801F29C8)

/* Fixed non-linked staging buffer. SLUS_003.39 at 0x80016318 passes it as lui 0x8014
 * (compile-time constant, not a linker reloc). */
#define D_80140000 ((void *)0x80140000)

/* Fixed non-linked high-RAM address outside DNG.BIN sections; func_8008CEA8 indexes
 * bytes at 0x801F256C via lui+lbu (compile-time constant, not a linker reloc). */
#define D_801F256C ((u_char *)0x801F256C)
/* Fixed non-linked 0x801F256C byte table. func_8007D45C indexes it with lui 0x801F
 * plus lbu offset 0x256C (compile-time constant, not a linker reloc). */
#define D_801F256C ((u_char *)0x801F256C)

/* Fixed non-linked word at 0x801F2670. func_8008B264 loads it with lui 0x801F and
 * lw offset 0x2670 (compile-time constant, not a linker reloc). */
#define D_801F2670 ((int *)0x801F2670)

/* Fixed non-linked bit table at 0x801F29C8. func_8009D00C and func_8009CFDC address
 * it with lui 0x801F and a byte offset of 0x29C8 (compile-time constant, not a linker reloc). */
#define D_801F29C8 ((u_char *)0x801F29C8)

/* Fixed staging buffer at 0x800E0000, outside S2D.BIN's linked image. func_8009B860
 * passes it as a file destination via lui 0x800E with no low half (not a linker reloc). */
#define D_800E0000 ((void *)0x800E0000)

/* Fixed non-linked high-RAM bit array. S2D.BIN func_8009CFDC builds 0x801F29C8 via
 * lui+ori, and func_8009D00C reads it via lui+lbu (compile-time constant, not a linker reloc). */
#define D_801F29C8 ((u_char *)0x801F29C8)
/* Fixed non-linked bitset. BTLP 0x80068BB0 materializes 0x801F2A68 with lui+ori
 * (compile-time constant, not a linker reloc). */
/* Fixed non-linked high-RAM addresses outside ADV.BIN. ADV.BIN materializes these
 * with lui+ori (compile-time constants, not linker relocs): 0x801F256C (func_800AF1D8),
 * 0x801F2674 and 0x801F2678 (func_800A7124, func_800AC5EC), 0x801F2A68 (func_800B1FE8). */
#define D_801F256C ((u_char *)0x801F256C)
#define D_801F2674 (*(u_int *)0x801F2674)
#define D_801F2678 (*(u_int *)0x801F2678)
#define D_801F2A68 ((u_char *)0x801F2A68)
/* Fixed non-linked BTLP work RAM. The BTLP.BIN image ends at 0x800F85D0; func_8006744C
 * addresses 0x80178010 with lui 0x8018 / sw -0x7FF0 (compile-time constant, not a linker reloc).
 * Entries are stride 0xEC. struct Unk6744C is defined in include/btlp.h. */
#define D_80178010 ((struct Unk6744C *)0x80178010)
/* Fixed non-linked high-RAM byte. S2D.BIN func_8008B114 builds 0x801F266A with
 * lui+ori (compile-time constant, not a linker reloc) and reads it as an unsigned byte. */
#define D_801F266A ((u_char *)0x801F266A)
/* Fixed non-linked high-RAM address outside BTLP.BIN; func_80075610 at 0x80075610
 * loads 0x801F297C via lui+ori (3C04801F / 3484297C), not a HI/LO linker reloc. */
#define D_801F297C ((u_char *)0x801F297C)
/* Fixed non-linked work RAM outside S2D.BIN (linked image ends at 0x800BB244).
 * func_800671B4 / func_800671EC / func_80067224 load 0x800FC00C via lui+ori, no reloc. */
#define D_800FC00C (*(u_char *)0x800FC00C)

/* Fixed non-linked 0x800FD650 table. Records are 0x24 bytes; func_800671B4 clears
 * the three bytes at offset 0x10. 0x800FD660 in other code is that field, not the base. */
#define D_800FD650 ((u_char *)0x800FD650)
/* ADV.BIN lui+ori to 0x801F5358 / 0x801F537C. Not a linker reloc. */
#define D_801F5358 (*(short *)0x801F5358)
#define D_801F537C (*(short *)0x801F537C)

/* ADV work bytes past the linked image. func_800676C4 loads 0x800DC00C and
 * 0x800DD662 with lui+ori, not a linker reloc. */
/* Fixed non-linked work RAM. DNG.BIN materializes these with lui+ori (the low
 * half has its sign bit set, so this is not a %hi/%lo linker reloc). */
#define D_800DC00C ((u_char *)0x800DC00C)
#define D_800DD662 ((u_char *)0x800DD662)
/* Fixed non-linked ADV.BIN work RAM. func_800960F4 indexes 0x801F256C via lui+addu. */
#define D_801F256C ((u_char *)0x801F256C)

/* Fixed non-linked ADV.BIN work RAM. func_800960F4 reads one byte from the 0x60-byte
 * records at 0x801F1BCC (field at +0x49) via lui+lbu, not a linker reloc. */
#define D_801F1BCC ((u_char *)0x801F1BCC)

/* Fixed non-linked ADV.BIN work RAM. func_800AC2B0 loads the word at 0x801F2674
 * with lui+lw (compile-time constant, not a linker reloc). */
#define D_801F2674 (*(u_int *)0x801F2674)

/* Fixed non-linked ADV.BIN work RAM. func_800B0DE8 stores a byte into 0x801F297C
 * with lui+sb (compile-time constant, not a linker reloc). */
#define D_801F297C ((u_char *)0x801F297C)
/* Fixed non-linked high-RAM byte table. S2D func_80080F28 indexes it by a u_char
 * (lui 0x801F + lbu 0x256C, not a linker reloc). */
#define D_801F256C ((u_char *)0x801F256C)

/* Fixed non-linked high-RAM bytes, stride 0x60. S2D func_80080F28 reads
 * 0x801F1C15 + id * 0x60 (lui 0x801F + lbu 0x1C15). */
#define D_801F1C15 ((u_char *)0x801F1C15)

/* Fixed non-linked high-RAM digit. S2D func_8009B48C and func_8009B524 add 0x30
 * (lui 0x801F + lbu 0x5350). */
#define D_801F5350 (*(u_char *)0x801F5350)

/* Fixed file-load buffer outside the S2D image, which ends at 0x800BB244.
 * func_8009B48C and func_8009B524 pass it as lui 0x800D with no %lo addiu. */
#define D_800D0000 ((void *)0x800D0000)

/* Fixed non-linked high-RAM byte table. DNG.BIN func_800908C8 indexes it with
 * lui 0x801F + lbu 0x256C (compile-time constant, not a linker reloc). */
#define D_801F256C ((u_char *)0x801F256C)

/* Fixed non-linked high-RAM byte table, stride 96. DNG.BIN func_800908C8 indexes it
 * with lui 0x801F + lbu 0x1C15 (compile-time constant, not a linker reloc). */
#define D_801F1C15 ((u_char *)0x801F1C15)
/* Fixed non-linked high-RAM address outside BTLP.BIN; BTLP.BIN loads 0x801F297C
 * via lui+ori (compile-time constant, not a linker reloc). */
/* Fixed non-linked high-RAM address outside BTLP.BIN; func_80071890 builds
 * 0x801F297C with lui+ori (compile-time constant, not a linker reloc). */
#define D_801F297C ((u_char *)0x801F297C)
/* Fixed non-linked 0x801F256C byte table. ADV.BIN func_800AF19C stores with lui+sb. */
#define D_801F256C ((u_char *)0x801F256C)

/* Fixed non-linked 0x801F2574 byte table. ADV.BIN func_800B2018 reads with lui+lbu. */
#define D_801F2574 ((u_char *)0x801F2574)

/* Fixed non-linked 0x801F2678 word. ADV.BIN func_800AC2EC loads it with lui+lw. */
#define D_801F2678 (*(u_int *)0x801F2678)
/* Fixed non-linked high-RAM. BTLP.BIN func_8009ACFC writes 0x801F5350 and 0x801F5355
 * via lui+sh/sb (compile-time constants, not linker relocs). */
#define D_801F5350 (*(short *)0x801F5350)
#define D_801F5355 (*(u_char *)0x801F5355)
/* Fixed non-linked high-RAM address outside ADV.BIN; 0x800A19A0 loads bytes at
 * 0x801F2574 via lui 0x801F + lbu offset 0x2574 (compile-time constant, not a linker reloc). */
#define D_801F2574 ((u_char *)0x801F2574)

/* 0x800DC10C is past ADV.BIN .data (ends 0x800BDE74). Retail materializes it with
 * lui 0x800D + ori 0xC10C, raw halves of an integer constant, not a signed HI/LO reloc. */
struct AdvUnk44;
#define D_800DC10C ((struct AdvUnk44 *)0x800DC10C)
/* Fixed non-linked high-RAM. S2D.BIN func_80077568 materializes 0x801F1DAC with
 * lui+ori (compile-time constant, not a linker reloc). */
#define D_801F1DAC ((struct S2dUnk1DAC *)0x801F1DAC)

/* Fixed non-linked high-RAM. S2D.BIN func_80084720 materializes 0x801F267C with
 * lui+ori (compile-time constant, not a linker reloc). */
/* Fixed non-linked high-RAM address; ADV.BIN loads 0x801F1DAC via lui+ori. */
#define D_801F1DAC ((u_char *)0x801F1DAC)

/* Fixed non-linked high-RAM address; ADV.BIN loads 0x801F267C via lui+ori. */
/* Fixed non-linked high-RAM address outside DNG.BIN; 0x80086FE8 loads 0x801F1DAC
 * via lui+ori (compile-time constant, not a linker reloc). 0x40-byte records. */
#define D_801F1DAC ((u_char *)0x801F1DAC)

/* Fixed non-linked high-RAM address outside DNG.BIN; 0x800940A4 loads 0x801F267C
 * via lui+ori (compile-time constant, not a linker reloc). 0x17F halfwords. */
#define D_801F267C ((u_short *)0x801F267C)
/* Fixed non-linked ADV work RAM. ADV.BIN addresses 0x801F256C as lui 0x801F plus
 * lbu offset 0x256C (compile-time constant, not a linker reloc). */
#define D_801F256C ((u_char *)0x801F256C)

/* Fixed non-linked ADV work RAM. ADV.BIN materializes 0x801F297C with lui+ori and
 * indexes it as bytes (compile-time constant, not a linker reloc). */
#define D_801F297C ((u_char *)0x801F297C)
/* Fixed non-linked address outside S2D.BIN (linked image ends at 0x800BB244).
 * func_800825CC loads 0x8010B34C via lui+ori (compile-time constant, not a linker reloc). */
#define D_8010B34C ((u_char *)0x8010B34C)
/* Fixed non-linked high-RAM address outside ADV.BIN; ADV.BIN at 0x80089DA0 loads
 * 0x801F539E via lui+ori (compile-time constant, not a linker reloc). */
#define D_801F539E ((short *)0x801F539E)

/* Fixed work RAM past the ADV.BIN image. 0x800DC000 and 0x800DC008 are lui+ori
 * constants in func_8008CDA0, and 0x800DC004 is the word between them. */
#define D_800DC004 (*(int *)0x800DC004)

/* Fixed work RAM past the ADV.BIN image. ADV.BIN materializes 0x800EB34C with
 * lui+ori (unadjusted high half), which is a compile-time constant, not a linker reloc. */
/* 32-short table at 0x801F537C. DNG func_800700D4 fills it with -1. The end address
 * 0x801F53BA is lui+ori, not a linker reloc. D_801F537E is element 1 of this table. */
#define D_801F537C ((short *)0x801F537C)

/* Halfwords outside DNG.BIN (data ends 0x800A1F30) and ADV.BIN. func_80086A28 and
 * ADV func_80077F3C store here with lui+sh. Same numeric address as BTLP data_800EB680. */
#define D_800EB680 (*(short *)0x800EB680)
#define D_800EB684 (*(short *)0x800EB684)

/* 25-byte table outside DNG.BIN. func_80091F60 materializes 0x800EB34C with lui+ori,
 * not a %hi/%lo symbol reloc. */
#define D_800EB34C ((u_char *)0x800EB34C)
/* Fixed non-linked high-RAM byte. S2D.BIN loads 0x801F5350 with lui+lbu. */
#define D_801F5350 (*(u_char *)0x801F5350)

/* Fixed non-linked file-load buffer. S2D.BIN passes 0x80122000 with lui+ori. */
#define D_80122000 ((void *)0x80122000)
/* Fixed non-linked high-RAM byte table. ADV, DNG, and S2D all form 0x801F297C
 * with lui+ori (compile-time constant, not a linker reloc). */
#define D_801F297C ((u_char *)0x801F297C)
/* Fixed non-linked work RAM. BTLP.BIN at 0x800691F8 passes 0x801C0000 with a bare lui
 * (page-aligned, no linker reloc) and func_800759E4 reads the archive header stored there. */
#define D_801C0000 ((u_char *)0x801C0000)
/* Same fixed high-RAM table as D_801F537E, two bytes earlier. S2D at 0x80067454
 * materializes 0x801F537C with lui+ori (compile-time constant, not a linker reloc). */
#define D_801F537C ((short *)0x801F537C)

struct S2dSlot;

/* Fixed work RAM past every linked section (S2D data ends 0x800BB244, BTLP data ends
 * 0x800F85D0). S2D at 0x80066EA4 and 0x8006725C fold 0x800FC10C with lui/addu and no reloc. */
#define D_800FC10C ((struct S2dSlot *)0x800FC10C)
 * Fixed work RAM outside every linked module image. Overlays address it with
 * absolute lui immediates (compile-time constants, not linker relocations).
 */

struct AdvUnk44;
struct AdvUnk60;

/* Fixed non-linked high-RAM address outside SLUS_003.39 and NAME.BIN; SLUS_003.39
 * at 0x80015A0C loads 0x801F537E via lui+ori (compile-time constant, not a linker reloc). */
#define D_801F537E ((short *)0x801F537E)

/* 0x800DC10C sits past ADV.BIN's linked image (ends 0x800BDE74). func_8006776C
 * addresses its fields with lui 0x800E plus a negative offset, with no relocation. */
#define D_800DC10C ((struct AdvUnk44 *)0x800DC10C)

/* Fixed high-RAM records at 0x801F1C00. func_800B0FC8 addresses them with
 * lui 0x801F plus offset 0x1C0A, with no relocation. */
#define D_801F1C00 ((struct AdvUnk60 *)0x801F1C00)
/* Fixed non-linked high-RAM address outside SLUS_003.39 and ADV.BIN. ADV.BIN at
 * 0x80067964 indexes shorts from 0x801F537C (two bytes before D_801F537E) via lui+ori. */
/* Fixed non-linked high-RAM address; DNG func_80077354 indexes shorts here.
 * The retail load is a compile-time constant, not a linker reloc. */
#define D_801F537C ((short *)0x801F537C)

/* Fixed non-linked short immediately before D_801F537E. S2D.BIN loads it with
 * lui 0x801F / lh 0x537C (compile-time constant, not a linker reloc). */
#define D_801F537C ((short *)0x801F537C)

/* Fixed non-linked byte flag. S2D.BIN stores it with lui 0x801F / sb 0x15D4. */
#define D_801F15D4 ((u_char *)0x801F15D4)

/* Fixed non-linked u_short table. S2D.BIN addresses 0x8010AE4C as
 * lui 0x8011 plus signed offset -0x51B4. */
#define D_8010AE4C ((u_short *)0x8010AE4C)
/* Five 0x60-byte slots. Byte 0x0A is an id searched by func_800B1014. */
typedef struct Unk801F1C00 {
    /* 0x00 */ u_char pad_00[0x0A];
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char pad_0B[0x55];
} Unk801F1C00;

/* Fixed non-linked 0x801F1C00 work RAM. ADV.BIN func_800B1014 and its
 * neighbors address 5 slots of 0x60 with lui 0x801F / lbu 0x1C0A (compile-time
 * constant, not a linker reloc). */
#define D_801F1C00 ((Unk801F1C00 *)0x801F1C00)
/* 0x17F-entry u_short table outside ADV.BIN (data ends 0x800BDE74). Callers load
 * 0x800EAE4C with lui+ori, and indexed loads add the index first, so the address is a
 * compile-time constant rather than a linker symbol. */
/* 0x44-byte records in dungeon work RAM. flags is the word at 0x800DC114. */
typedef struct DngRecord {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u_int flags;
    /* 0x0C */ u_char unk_0C[0x38];
} DngRecord;

/* Fixed non-linked work RAM past DNG.BIN's linked image (data ends at 0x800A1F30).
 * DNG.BIN addresses these with lui+addu and has no HI/LO relocation. */
#define D_800DC10C ((DngRecord *)0x800DC10C)
#define D_800EAE4C ((u_short *)0x800EAE4C)
/* Fixed non-linked S2D work RAM. 0x80082514 and its callers materialize 0x8010B380
 * with lui+ori (compile-time constant, not a HI/LO reloc). Callers scan five bytes. */
#define D_8010B380 ((u_char *)0x8010B380)

/* Fixed non-linked S2D work RAM. 0x8008D220 materializes 0x80122000 with lui+ori.
 * The word at that address is an offset from the same base. */
#define D_80122000 ((int *)0x80122000)
/* Fixed non-linked work RAM above BTLP .data (ends 0x800F85D0).
 * func_80093990 loads 0x801A1200/0x801A1204/0x801A1208 and func_80094718 loads
 * 0x80152400/0x80152404/0x80152408 with lui+lw. Compile-time constants, not linker relocs. */
#define D_801A1200 (*(int *)0x801A1200)
#define D_801A1204 (*(int *)0x801A1204)
#define D_801A1208 (*(int *)0x801A1208)
#define D_80152400 (*(int *)0x80152400)
#define D_80152404 (*(int *)0x80152404)
#define D_80152408 (*(int *)0x80152408)
/*
 * ADV.BIN's linked image ends at 0x800BDE74. These addresses are work RAM past that image.
 * The retail instructions are lui/ori or lui/addu immediates, not linker relocs.
 */
typedef struct AdvUnk44 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u_int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
    /* 0x14 */ short unk_14;
    /* 0x16 */ short unk_16;
    /* 0x18 */ u_char pad_18[0x2C];
} AdvUnk44;

/* Fixed non-linked work RAM. func_8006766C folds field addresses to 0x800DC114. */
#define D_800DC10C ((AdvUnk44 *)0x800DC10C)

/* Fixed non-linked work RAM. func_8008DE94 materializes 0x800EB380 with lui+ori. */
/* Fixed RAM outside DNG.BIN's linked image (ends 0x800A1F30). DNG.BIN at 0x8007705C
 * addresses 0x800DC10C with lui %hi + mem-op %lo, the same shape as a folded constant base. */
#define D_800DC10C ((DngSlot *)0x800DC10C)

/* Fixed RAM outside DNG.BIN. DNG.BIN at 0x80091EAC loads 0x800EB380 with lui+ori,
 * a compile-time constant (a linker %lo would be addiu -0x4C80). */
#define D_800EB380 ((u_char *)0x800EB380)
/*
 * 68-byte records at 0x800FC110, outside S2D.BIN (image ends at 0x800BB244).
 * Field +4 is 0x800FC114. S2D addresses it with lui 0x8010 and a negative
 * offset, and config/s2d.relocs.txt has no hi/lo entry for it.
 */

typedef struct S2dUnk44 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u_char pad_08[8];
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
    /* 0x14 */ u_char pad_14[0x30];
} S2dUnk44;

/* Fixed non-linked 0x800FC110. See the note above. */
#define D_800FC110 ((S2dUnk44 *)0x800FC110)
/* Fixed non-linked 0x801F5390 halfword. ADV func_800810D4 loads it with lui+lh. */
#define D_801F5390 (*(short *)0x801F5390)

/* Fixed non-linked 0x801F15EF byte. ADV stores a byte here with lui+sb. */
#define D_801F15EF (*(u_char *)0x801F15EF)

/* Fixed non-linked 0x801F15F2 byte. ADV func_800810D4 stores 1 here with lui+sb. */
#define D_801F15F2 (*(u_char *)0x801F15F2)

/* Fixed non-linked 0x801F15FA byte. ADV stores 1 here with lui+sb. */
#define D_801F15FA (*(u_char *)0x801F15FA)
struct AdvUnk60;

/* Fixed non-linked high-RAM address outside every linked section. ADV.BIN
 * func_800B19D4 and func_800B1A74 materialize 0x801F1BCC with lui+ori, and callers
 * step the same table by 0x60. Compile-time constant, not a linker reloc. */
#define D_801F1BCC ((struct AdvUnk60 *)0x801F1BCC)
/* Fixed non-linked high-RAM table. BTLP walks 383 packed u_shorts from 0x801F267C
 * (preceding function counts 0x17F). func_800968E8 compares the cursor with 0x801F2979
 * via lui+ori, a compile-time constant outside every linked section. */
#define D_801F267C ((u_short *)0x801F267C)
#define D_801F2979 ((u_short *)0x801F2979)
/* Fixed non-linked high-RAM byte. S2D.BIN func_8009B4C8 loads 0x801F5350 with lbu
 * via lui+offset (compile-time constant, not a linker reloc). */
#define D_801F5350 (*(u_char *)0x801F5350)

/* Fixed non-linked high-RAM short table. S2D.BIN func_800674A4 indexes 0x801F538A
 * via lui+ori (compile-time constant, not a linker reloc). */
#define D_801F538A ((short *)0x801F538A)
/* Fixed words past ADV.BIN .data (ends 0x800BDE74). Retail loads 0x800DC000 and
 * 0x800DC008 with lui+ori, not a linked %hi/%lo pair. */
#define D_800DC000 ((u_long *)0x800DC000)
#define D_800DC004 ((u_long *)0x800DC004)
#define D_800DC008 ((u_long *)0x800DC008)
/* Fixed non-linked RAM outside S2D.BIN (.data ends 0x800BB244). func_800814EC
 * materializes 0x800FC000 and 0x800FC008 with lui+ori, not %hi/%lo relocations. */
#define D_800FC000 (*(u_long *)0x800FC000)
#define D_800FC004 (*(u_long *)0x800FC004)
#define D_800FC008 (*(u_long *)0x800FC008)

/* Fixed non-linked 0x801F2584 work RAM. func_80082614 loads it with lui+ori. */
#define D_801F2584 ((u_char *)0x801F2584)
/* Fixed non-linked work RAM above DNG.BIN's linked image (.data ends at 0x800A1F30).
 * func_80090E8C materializes 0x800DC000 and 0x800DC008 with lui+ori, not a HI16/LO16 reloc. */
#define D_800DC000 (*(u_long *)0x800DC000)
#define D_800DC004 (*(u_long *)0x800DC004)
#define D_800DC008 (*(u_long *)0x800DC008)
/* Fixed non-linked work RAM. S2D func_80084518 addresses 0x801F267C with lui+ori
 * (compile-time constant, not a linker reloc). Callers index it as u_short[0x17F]. */
#define D_801F267C ((u_short *)0x801F267C)

/* Fixed buffer outside every linked overlay section (past BTLP.BIN end 0x800F85D0).
 * S2D func_80084578 addresses 0x8010AE4C with lui+ori. Callers index it as u_short[0x17F]. */
#define D_8010AE4C ((u_short *)0x8010AE4C)
/* Fixed non-linked 0x801F2584 byte table. ADV.BIN loads it with lui+ori, not a reloc. */
#define D_801F2584 ((u_char(*)[25])0x801F2584)

/* Fixed non-linked 0x801F267C halfword table. ADV.BIN loads it with lui+ori, not a reloc. */
#define D_801F267C ((u_short *)0x801F267C)

/* Fixed 0x800EAE4C halfword table outside ADV.BIN's linked sections. ADV.BIN loads it
 * with lui+ori (not a linker reloc). */
/* DNG.BIN func_80091FA8 materializes 0x801F2584 with lui+ori. 25-byte rows. */
#define D_801F2584 ((u_char *)0x801F2584)

/* DNG.BIN func_80093E9C materializes 0x801F267C with lui+ori. 383 u_shorts. */
#define D_801F267C ((u_short *)0x801F267C)

/* DNG.BIN func_80093EFC materializes 0x800EAE4C with lui+ori. Past the DNG image
 * (data ends at 0x800A1F30); same 383-entry u_short table shape as D_801F267C. */
#define D_800EAE4C ((u_short *)0x800EAE4C)
struct AdvEntry44;
struct AdvEntry60;

/* Fixed non-linked high-RAM address outside SLUS_003.39 and NAME.BIN; SLUS_003.39
 * at 0x80015A0C loads 0x801F537E via lui+ori (compile-time constant, not a linker reloc). */
#define D_801F537E ((short *)0x801F537E)

/* 0x800DC10C is outside ADV.BIN (.data ends 0x800BDE74) and SLUS_003.39 (image ends
 * 0x80057800, BSS size 0). Nearby 0x800DC00C is materialized with lui 0x800D / ori 0xC00C,
 * which is not a HI16/LO16 pair (that address would use lui 0x800E). */
#define D_800DC10C ((struct AdvEntry44 *)0x800DC10C)

/* 0x801F1BE8 is the same non-linked high-RAM region as D_801F537E. The id byte
 * checked by func_800B0F68 is at +0x22 (0x801F1C0A), reached with lui 0x801F / lbu,
 * and adv.relocs.txt has no HI16/LO16 for that access. */
#define D_801F1BE8 ((struct AdvEntry60 *)0x801F1BE8)

struct S2dMapSlot;

/* Fixed work RAM outside S2D.BIN's linked image. 0x80066954 materializes 0x800FC10C
 * with lui+ori, an integer constant, not a HI16/LO16 symbol. */
#define D_800FC10C ((struct S2dMapSlot *)0x800FC10C)

/* Fixed work RAM outside S2D.BIN's linked image. func_80082568 materializes 0x8010B380
 * with lui+ori, an integer constant, not a HI16/LO16 symbol. */
#define D_8010B380 ((u_char *)0x8010B380)
/* Fixed non-linked RAM. DNG.BIN materializes these with lui+ori / lui+offset,
 * not linker relocations. 0x801F1C00 is a 0x60-byte slot array; 0x801F256C is 5 id bytes.
 * 0x800DC10C is outside DNG.BIN's linked image (data ends at 0x800A1F30). */
typedef struct DngPartySlot {
    /* 0x00 */ u_char unk_00[10];
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char unk_0B[85];
} DngPartySlot;

typedef struct DngActor {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u_char unk_08[0x2C];
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
} DngActor;

#define D_801F256C ((u_char *)0x801F256C)
#define D_801F1C00 ((DngPartySlot *)0x801F1C00)
#define D_800DC10C ((DngActor *)0x800DC10C)
/* Fixed non-linked high-RAM shorts. CASINO.BIN func_8006DFA4 loads 0x801F535C and
 * 0x801F537C with lhu and stores 0x801F5358 with sh (compile-time constants, not linker relocs). */
#define D_801F5358 ((u_short *)0x801F5358)
#define D_801F535C ((u_short *)0x801F535C)
#define D_801F537C ((u_short *)0x801F537C)
/* Fixed address outside ADV.BIN. The linked image ends at 0x800BDE74.
 * func_8008DEE8 loads it with lui+ori and no relocation. The OR keeps the low
 * half unsigned so CC1PSX emits ori rather than a sign-adjusted addiu. */
#define D_800EB380 ((u_char *)(0x800E0000 | 0xB380))
/* Fixed non-linked high-RAM table. ADV.BIN loads 0x801F267C with lui+ori
 * (compile-time constant, not a HI/LO reloc). func_8008FF24 scans 0x17F halfwords. */
#define D_801F267C ((u_short *)0x801F267C)

/* Fixed buffer past ADV.BIN's linked image. Loaded with lui+ori, not a linker
 * reloc. func_8008FF84 scans 0x17F halfwords at this address. */
#define D_800EAE4C ((u_short *)0x800EAE4C)

#endif /* INCLUDE_RAM_H */
