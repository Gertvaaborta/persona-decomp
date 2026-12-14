#ifndef INCLUDE_RAM_H
#define INCLUDE_RAM_H

#include "types.h"

/*
 * Fixed high-RAM work region (0x801F0000-0x801FFFFF) shared between SLUS_003.39
 * and overlays outside all linked module sections.
 */

#define D_801F537E ((short *)0x801F537E)

#endif /* INCLUDE_RAM_H */
