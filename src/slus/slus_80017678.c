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

double func_800176B0(double arg0, double arg1) {
    DoubleBits left;
    DoubleBits right;

    left.value = arg0;
    right.value = arg1;
    if (((right.words.hi & 0x7FFFFFFF) == 0) && (right.words.lo == 0)) {
        return arg0;
    }
    if (((left.words.hi & 0x7FFFFFFF) == 0) && (left.words.lo == 0)) {
        return func_80017678(right.value);
    }
    right.words.hi ^= 0x80000000;
    return func_8001632C(arg0, right.value);
}
