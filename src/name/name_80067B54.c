#include "types.h"
#include "name.h"

void func_80067B54(void) {
    u_long cur;
    u_long edge;

    D_8006A00C = D_8007AEFC;
    cur = func_80025600(1);
    D_8007AEFC = cur;
    if (cur != 0) {
        edge = cur ^ (cur & D_8006A00C);
        D_8006A010 = edge;
        if (edge == 0) {
            if (D_800683AD != 0) {
                if (D_800683AC < 25) {
                    D_800683AC = D_800683AC + 1;
                } else {
                    D_8007AEF8 = cur;
                    D_800683AD = 0;
                }
            } else if (D_800683AC < 5) {
                D_800683AC = D_800683AC + 1;
            } else {
                D_8007AEF8 = cur;
                D_800683AC = 0;
            }
        } else {
            D_8007AEF8 = edge;
            D_800683AC = 0;
            D_800683AD = 1;
        }
    } else {
        D_8007AEF8 = 0;
        D_800683AC = 0;
        D_800683AD = 0;
    }
}
