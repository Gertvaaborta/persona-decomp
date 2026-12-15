#include "types.h"
#include "btlp.h"

int func_80082828(BtlpNode *arg0, u_char arg1) {
    while (arg0 != NULL) {
        if (arg0->unk_D1 != arg1) {
            return 0;
        }
        arg0 = arg0->unk_4C;
    }
    return 1;
}
