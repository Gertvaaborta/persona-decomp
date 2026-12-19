#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

u_char func_800B1A74(u_char arg0) {
    AdvUnk60 *slot;
    u_char i;

    /* Fixed non-linked 0x801F1BCC shared RAM table (see include/ram.h). */
    slot = &D_801F1BCC[arg0];
    for (i = 0; i < 3; i++) {
        if (slot->unk_58[i] == 0xFF) {
            return i;
        }
    }
    return 0xFF;
}

void func_800B1AD0(u_char arg0, u_char arg1) {
    RamUnk1DAC *dst;
    SlusUnk2C *src;
    u_char i;

    /* Fixed non-linked 0x801F1DAC record table (see include/ram.h). */
    dst = &D_801F1DAC[arg0];
    src = &D_8004B6B4[arg1];
    dst->unk_00 = src->unk_00;
    dst->unk_04 = 0;
    dst->unk_08 = 0;
    dst->unk_10 = src->unk_04;
    dst->unk_12 = src->unk_06;
    dst->unk_14 = 0;
    dst->unk_16 = 0;
    dst->unk_18 = arg1;
    for (i = 0; i < 10; i++) {
        dst->unk_19[i] = src->unk_08[i];
    }
    dst->unk_23[0] = src->unk_12[0];
    dst->unk_23[1] = src->unk_12[1];
    dst->unk_23[2] = src->unk_12[2];
    dst->unk_23[3] = src->unk_12[3];
    dst->unk_23[4] = src->unk_12[4];
    dst->unk_23[5] = src->unk_12[5];
    dst->unk_23[6] = src->unk_12[6];
    dst->unk_23[7] = src->unk_12[7];
    dst->unk_23[8] = src->unk_12[8];
    dst->unk_2C = 1;
    dst->unk_0C = src->unk_1C;
    dst->unk_34[0] = src->unk_20[0];
    dst->unk_34[1] = src->unk_20[1];
    dst->unk_34[2] = src->unk_20[2];
    dst->unk_34[3] = src->unk_20[3];
    dst->unk_34[4] = src->unk_20[4];
    dst->unk_34[5] = src->unk_20[5];
    dst->unk_3A = 0;
    dst->unk_2D[0] = dst->unk_34[0];
    dst->unk_2D[1] = 0;
    dst->unk_2D[2] = 0;
    dst->unk_2D[3] = 0;
    dst->unk_2D[4] = 0;
    dst->unk_2D[5] = 0;
    dst->unk_2D[6] = 0;
    dst->unk_3B = src->unk_26;
    dst->unk_3C = 0;
    dst->unk_3D = 0;
    dst->unk_3F = 0xFF;
}

u_char func_800B1C9C(u_char arg0, u_char arg1, u_char arg2) {
    AdvUnk60 *slot;

    /* Fixed non-linked 0x801F1BCC shared RAM table (see include/ram.h). */
    slot = &D_801F1BCC[arg0];
    switch (arg1) {
    case 0:
        arg2 = slot->unk_4C[0];
        break;
    case 1:
        arg2 = slot->unk_4C[1];
        break;
    case 2:
        arg2 = slot->unk_4C[2];
        break;
    case 3:
        arg2 = slot->unk_4C[3];
        break;
    case 4:
        arg2 = slot->unk_4C[4];
        break;
    }
    return arg2;
}

void func_800B1D20(u_char arg0, u_char arg1, int arg2, u_char arg3) {
    AdvUnk60 *slot;

    /* Fixed non-linked 0x801F1BCC shared RAM table (see include/ram.h). */
    slot = &D_801F1BCC[arg0];
    if (arg3 != 0) {
        switch (arg1) {
        case 0:
            slot->unk_4C[0] -= arg2;
            slot->unk_51[0] -= arg2;
            break;
        case 1:
            slot->unk_4C[1] -= arg2;
            slot->unk_51[1] -= arg2;
            break;
        case 2:
            slot->unk_4C[2] -= arg2;
            slot->unk_51[2] -= arg2;
            break;
        case 3:
            slot->unk_4C[3] -= arg2;
            slot->unk_51[3] -= arg2;
            break;
        case 4:
            slot->unk_4C[4] -= arg2;
            slot->unk_51[4] -= arg2;
            break;
        }
    } else {
        switch (arg1) {
        case 0:
            slot->unk_4C[0] = slot->unk_4C[0] + arg2;
            slot->unk_51[0] = slot->unk_51[0] + arg2;
            break;
        case 1:
            slot->unk_4C[1] = slot->unk_4C[1] + arg2;
            slot->unk_51[1] = slot->unk_51[1] + arg2;
            break;
        case 2:
            slot->unk_4C[2] = slot->unk_4C[2] + arg2;
            slot->unk_51[2] = slot->unk_51[2] + arg2;
            break;
        case 3:
            slot->unk_4C[3] = slot->unk_4C[3] + arg2;
            slot->unk_51[3] = slot->unk_51[3] + arg2;
            break;
        case 4:
            slot->unk_4C[4] = slot->unk_4C[4] + arg2;
            slot->unk_51[4] = slot->unk_51[4] + arg2;
            break;
        }
    }
}
