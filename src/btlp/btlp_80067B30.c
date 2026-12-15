#include "types.h"
#include "btlp.h"

int func_80067B30(u_char *arg0) {
    int count;

    count = 0;
    while (*arg0 != 0xFF) {
        arg0++;
        count++;
    }
    return count;
}
