#include "types.h"
#include "casino.h"

int func_80073BDC(u_char *arg0) {
    int result;

    result = 0;
    if (arg0[4] == 0) {
        if (arg0[2] == 1) {
            result = 7;
            if (arg0[1] == 1) {
                if (arg0[3] == 9 || arg0[3] == 10) {
                    result = 1;
                } else {
                    result = 3;
                }
            }
        } else if (arg0[1] == 1) {
            result = 6;
        }
    } else if (arg0[4] == 1) {
        switch (arg0[7]) {
        case 2:
            result = (arg0[0] == 1) ? 8 : 0;
            break;
        case 3:
            if (arg0[0] == 1) {
                result = 4;
            } else {
                result = 8;
            }
            break;
        case 4:
            if (arg0[0] == 1) {
                result = 2;
            } else {
                result = 4;
            }
            break;
        }
    } else if (arg0[4] == 2) {
        switch (arg0[7]) {
        case 2:
            switch (arg0[8]) {
            case 2:
                if (arg0[0] == 1) {
                    result = 5;
                } else {
                    result = 9;
                }
                break;
            case 3:
                result = 5;
                break;
            }
            break;
        case 3:
            result = 5;
            break;
        }
    }
    return result;
}

void func_80073D38(u_char *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
    arg0[5] = 0xFF;
    arg0[6] = 0xFF;
    arg0[7] = 1;
    arg0[8] = 1;
}
