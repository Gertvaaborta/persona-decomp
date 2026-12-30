#include "types.h"
#include "end.h"

int func_80087FB0(EndOTag *arg0, EndOTag *arg1) {
    int sum;

    sum = arg0->u.bytes.len + arg1->u.bytes.len + 1;
    if (sum >= 0x21) {
        return -1;
    }
    arg0->u.bytes.len = sum;
    arg1->u.tag = 0;
    return 0;
}
