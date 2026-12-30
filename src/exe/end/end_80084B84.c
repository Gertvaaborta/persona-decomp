#include "types.h"
#include "end.h"

int func_80084B84(EndRect *arg0, int arg1) {
    func_80084964(D_80080458, arg0);
    return D_800ABE5C->enqueue(D_800ABE5C->callbacks[4], arg0, 8, arg1);
}
