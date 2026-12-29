#include "types.h"
#include "slus.h"
#include "btlp.h"

void func_8006867C(void) {
    if (D_800EB468 == 1 && D_800EB46C < 0) {
        while (func_8007DD88()) {
            if (func_8001BC6C(D_800F7F10[4], D_800EB46C) == 0) {
                func_8007D71C(0, 4);
                func_800807EC();
                func_8007B7B4(30);
            }
            func_8006D860();
            func_80081CFC();
        }
    } else {
        func_8007D640();
    }
}

void func_80068724(void) {
    if (D_800EB468 != 0) {
        func_80082F90(4);
        func_8007B7B4(30);
        func_8001D33C(D_800F7F10[0], 0, 1, 1);
        func_8001DDD8(D_800F7F10[0], 0, 60, 15);
    }
}

void func_80068790(int value) {
    int i;
    int j;

    for (i = 0; i < 4; i++) {
        if (D_800CD120[i] == -1) {
            break;
        }
    }
    for (j = i; j > 0; j--) {
        D_800CD120[j] = D_800CD120[j - 1];
    }
    D_800CD120[0] = value;
    D_800CD120[4] = -1;
}

void func_80068818(int arg0) {
    int i;
    int j;

    for (i = 0; i < 4; i++) {
        if (D_800CD120[i] == arg0) {
            D_800CD120[i] = -1;
            break;
        }
    }
    for (i = 0; i < 4; i++) {
        if (D_800CD120[i] == -1) {
            for (j = i; j < 4; j++) {
                if (D_800CD120[j] != -1) {
                    D_800CD120[i] = D_800CD120[j];
                    D_800CD120[j] = -1;
                }
            }
        }
    }
}

int func_800688C4(int arg0) {
    int i;

    for (i = 0; i < 4; i++) {
        if (D_800CD120[i] != -1 && D_800CD120[i] != arg0) {
            break;
        }
    }
    if (i == 4) {
        return -1;
    }
    return D_800CD120[i];
}

int func_80068928(void) {
    if (D_800EB280 == 0) {
        return 1;
    }
    return (D_800EB284 == 0) << 1;
}
