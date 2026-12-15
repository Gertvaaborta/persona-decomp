#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8006725C(u_char arg0, int arg1) {
    /* D_800FC10C is fixed work RAM outside linked sections (see include/ram.h). */
    D_800FC10C[arg0].unk_33 = arg1;
    D_800FC10C[arg0].flags = (D_800FC10C[arg0].flags & 0xFFFDEFFF) | 0x10000;
}

void func_800672AC(u_char arg0, int arg1) {
    /* D_800FC10C is fixed work RAM outside linked sections (see include/ram.h). */
    D_800FC10C[arg0].unk_33 = arg1;
    D_800FC10C[arg0].flags = (D_800FC10C[arg0].flags & 0xFFFEEFFF) | 0x20000;
}
