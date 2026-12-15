#include "types.h"
#include "slus.h"

typedef union DoubleBits {
    double value;
    struct {
        u_int lo;
        u_int hi;
    } words;
} DoubleBits;

/* Sign-bit negate. A +0 operand stays +0. */
double func_80017678(double arg0) {
    DoubleBits bits;
    double result;

    result = arg0;
    bits.value = result;
    if ((bits.words.hi != 0) || (bits.words.lo != 0)) {
        bits.words.hi ^= 0x80000000;
        result = bits.value;
    }
    return result;
}
