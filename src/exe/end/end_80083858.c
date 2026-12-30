#include "types.h"
#include "end.h"

void func_80083858(const char *arg0, int arg1, int arg2, int arg3) {
    /* Taking every parameter's address emits the O32 varargs save area. */
    char **a0 = &arg0;
    char **a2 = &arg2;
    char **a3 = &arg3;

    func_80083894(1, arg0, (char *)&arg1);
}
