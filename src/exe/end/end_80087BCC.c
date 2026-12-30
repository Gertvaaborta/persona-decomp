#include "types.h"
#include "end.h"

typedef struct EndPackedWord {
    u_int low_24 : 24;
    u_int high_8 : 8;
} EndPackedWord;

void func_80087BCC(EndPackedWord *arg0, int arg1, EndPackedWord *arg2) {
    arg2->low_24 = arg0->low_24;
    arg0->low_24 = arg1;
}
