#include "types.h"
#include "slus.h"

/* Equal bit patterns match. Either sign of a zero word-pair matches the other. */
int func_80017628(u_int arg0, u_int arg1, u_int arg2, u_int arg3) {
    /* goto shared exits. Clean if/return cross-jumps at -O2 into beq $a2 and drops the
       trailing j; retail is bne $a2 / ori $v0,1 / j / addu $v0,$zero,$zero. */
    if (arg1 == arg3 && arg0 == arg2) {
        goto equal;
    }
    if ((arg1 & 0x7FFFFFFF) != 0 || arg0 != 0) {
        goto differ;
    }
    if ((arg3 & 0x7FFFFFFF) != 0 || arg2 != 0) {
        goto differ;
    }
equal:
    return 0;
differ:
    return 1;
}
