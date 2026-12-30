#include "types.h"
#include "end.h"

u_char func_80083F50(u_char arg0) {
    u_char result;

    result = arg0;
    if (D_8009AD99[arg0] & 1) {
        result = arg0 + 0x20;
    }
    return result;
}
