#ifndef INCLUDE_GTE_H
#define INCLUDE_GTE_H

/* COP2 control register 26 is the projection distance H. */
#define gte_SetGeomScreen(val) __asm__("ctc2 %0, $26" : : "r"(val))
#define gte_ReadGeomScreen(val) __asm__("cfc2 %0, $26" : "=r"(val))

/* Data register 8 is IR0. Data register 30 is LZCS. */
#define gte_ldir0(val) __asm__("mtc2 %0, $8" : : "r"(val))
#define gte_ldlzc(val) __asm__("mtc2 %0, $30" : : "r"(val))

/* Control registers 27 and 28 are DQA and DQB. */
#define gte_lddqa(val) __asm__("ctc2 %0, $27" : : "r"(val))
#define gte_lddqb(val) __asm__("ctc2 %0, $28" : : "r"(val))

#endif /* INCLUDE_GTE_H */
