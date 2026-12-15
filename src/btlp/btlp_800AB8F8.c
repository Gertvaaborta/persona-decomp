#include "types.h"
#include "btlp.h"

void func_800AB8F8(void) {
    int i;
    void **slot;

    i = 0;
    slot = D_800D2398;
    do {
        func_800A985C(*slot++);
        i++;
    } while (i < 5);
}
