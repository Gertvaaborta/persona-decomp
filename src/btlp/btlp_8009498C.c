#include "types.h"
#include "btlp.h"

int func_8009498C(int arg0, int arg1) {
    int value;

    if (arg1 == 0) {
        arg1 = 1;
    }
    value = arg0 * arg0 / (arg1 * 4);
    if (value <= 0) {
        value = 1;
    }
    return value;
}
