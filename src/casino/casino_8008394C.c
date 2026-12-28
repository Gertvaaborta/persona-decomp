#include "types.h"
#include "casino.h"

int func_8008394C(u_char *arg0) {
    if (arg0[0] >= 22 && arg0[1] >= 22) {
        return 2;
    }
    return 1;
}

u_char func_80083980(u_char *arg0) {
    u_char count;
    int i;

    count = 0;
    for (i = 0; i < 2; i++) {
        if ((arg0[i] % 13) == 0) {
            count++;
        }
    }
    return count;
}

u_char func_800839E4(u_char card) {
    card %= 13;
    switch (card) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return card + 1;
    case 10:
    case 11:
    case 12:
        return 10;
    default:
        return 0xFF;
    }
}
