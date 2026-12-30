#include "types.h"
#include "end.h"

void func_8008A830(u_char *arg0) {
    u_char *p;
    u_char c;

    p = arg0;
    if (p == NULL) {
        p = D_8008088C;
    }
    while ((c = *p++) != 0) {
        func_80083FD0(c);
    }
}
