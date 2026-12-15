#include "types.h"
#include "btlp.h"

void func_80078C9C(void) {
    int *slot;

    slot = &D_800CE974;
    if (*slot != -1) {
        func_80078EB4(*slot);
        func_80078F48();
        *slot = -1;
    }
}
