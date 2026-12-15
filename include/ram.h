#ifndef INCLUDE_RAM_H
#define INCLUDE_RAM_H

#include "types.h"

/*
 * Fixed high-RAM work region (0x801F0000-0x801FFFFF) shared between SLUS_003.39
 * and overlays outside all linked module sections.
 */

#define D_801F537E ((short *)0x801F537E)

/* Fixed non-linked high-RAM outside S2D.BIN. func_8008B064 loads 0x801F266B with
 * lui+lbu, func_8008B148 stores a word's low byte to 0x801F266A, and func_8008B290
 * sign-extends a short into the word at 0x801F2670. No linker reloc; compile-time lui. */
#define D_801F266A (*(u_char *)0x801F266A)
#define D_801F266B (*(u_char *)0x801F266B)
#define D_801F2670 (*(int *)0x801F2670)

#endif /* INCLUDE_RAM_H */
