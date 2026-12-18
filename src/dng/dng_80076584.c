#include "types.h"
#include "dng.h"

void func_80076584(u_char *arg0, u_char arg1) {
    int i;
    u_char byte;

    for (i = 0; i < arg1; i++) {
        byte = *arg0;
        if (byte == 0xFF) {
            break;
        }
        func_80076108(byte);
        arg0++;
        func_8006706C();
    }
}
