#include "types.h"
#include "ram.h"
#include "adv.h"

short func_8008E2B4(u_char arg0) {
    u_char *row;
    u_char value;
    short max;
    short count;
    short i;

    max = 0;
    count = -1;
    row = D_801F2584 + (arg0 * 25);
    for (i = 0; i < 25; i++) {
        value = row[i];
        if (value != 0xFF) {
            count++;
            if (max < value) {
                max = value;
            }
        }
    }
    if (count == -1) {
        return -1;
    }
    return count == D_800BD130;
}