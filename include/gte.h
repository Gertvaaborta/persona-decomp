#ifndef INCLUDE_GTE_H
#define INCLUDE_GTE_H

/* COP2 control register 26 is the projection distance H. */
#define gte_SetGeomScreen(val) __asm__("ctc2 %0, $26" : : "r"(val))
#define gte_ReadGeomScreen(val) __asm__("cfc2 %0, $26" : "=r"(val))

/* Data register 8 is IR0. Data register 30 is LZCS. */
#define gte_ldir0(val) __asm__("mtc2 %0, $8" : : "r"(val))
#define gte_ldlzc(val) __asm__("mtc2 %0, $30" : : "r"(val))

/* Control registers 21, 22 and 23 are TRX, TRY and TRZ. */
#define gte_ldtrans(x, y, z) \
    __asm__ volatile("ctc2 %0, $21\n\tctc2 %1, $22\n\tctc2 %2, $23" : : "r"(x), "r"(y), "r"(z))

/* Control registers 27 and 28 are DQA and DQB. */
#define gte_lddqa(val) __asm__("ctc2 %0, $27" : : "r"(val))
#define gte_lddqb(val) __asm__("ctc2 %0, $28" : : "r"(val))

/* Control registers 21, 22, 23 are RFC, GFC, BFC (far color in 12.4 fixed point). */
#define gte_SetFarColor(r, g, b)                           \
    __asm__("ctc2 %0, $21\n\tctc2 %1, $22\n\tctc2 %2, $23" \
            :                                              \
            : "r"((r) << 4), "r"((g) << 4), "r"((b) << 4))

#endif /* INCLUDE_GTE_H */
/* Control registers 24 and 25 are the screen offsets OX and OY. */
#define gte_SetGeomOffset(x, y) \
    __asm__("ctc2 %0, $24\n\t"  \
            "ctc2 %1, $25"      \
            :                   \
            : "r"((x) << 16), "r"((y) << 16))
