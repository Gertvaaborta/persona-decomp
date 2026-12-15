#include "types.h"
#include "btlp.h"

void func_800681EC(u_char *arg0) {
    int i;

    i = 0;
    do {
        D_800EB04C[D_800C79AC][i] = *arg0;
        i++;
    } while (*arg0++ != 0);
    D_800C79AC++;
}
