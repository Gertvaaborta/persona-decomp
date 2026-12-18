#include "types.h"
#include "slus.h"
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

void func_80068248(void) {
    int i;

    for (i = 0; i < D_800C79AC; i++) {
        func_8002BF94(D_80065A88, i, D_800EB04C[i]);
    }
}
