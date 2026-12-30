#include "types.h"
#include "end.h"

void func_8008717C(u_char *arg0, int arg1, int arg2) {
    int i;

    for (i = arg2 - 1; i != -1; i--) {
        *arg0++ = (char)arg1;
    }
}
