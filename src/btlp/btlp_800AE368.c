#include "types.h"
#include "btlp.h"

void func_800AE368(int arg0, int arg1, int arg2) {
    int sum;
    u_char digit;

    arg2--;
    if (arg2 < 0) {
        return;
    }
    sum = arg2 + arg0;
    do {
        digit = (arg1 % 16) + '0';
        arg1 /= 16;
        if (digit >= ':') {
            digit += 'A' - ':';
        }
        *(u_char *)sum = digit;
        sum--;
        arg2--;
    } while (arg2 >= 0);
}
