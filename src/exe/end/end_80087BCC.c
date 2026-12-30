#include "types.h"
#include "end.h"

void func_80087BCC(EndPackedWord *arg0, int arg1, EndPackedWord *arg2) {
    arg2->low_24 = arg0->low_24;
    arg0->low_24 = arg1;
}
