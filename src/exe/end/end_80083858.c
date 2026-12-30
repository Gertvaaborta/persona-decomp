#include "types.h"
#include "end.h"

/* Taking the address of all four parameter homes emits the varargs register
   save area; the second slot is where the unnamed arguments begin. */
static inline char *end_va_start(char *a0, char *a1, char *a2, char *a3) {
    return a1;
}

void func_80083858(const char *arg0, int arg1, int arg2, int arg3) {
    func_80083894(1, arg0,
                  end_va_start((char *)&arg0, (char *)&arg1, (char *)&arg2, (char *)&arg3));
}
