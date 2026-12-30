#include "types.h"
#include "end.h"

u_short func_800903B0(int arg0) {
    int index = arg0 & 0xFFFF;

    if (index >= 3) {
        return 0;
    }
    /* SPU voice register blocks are 16 bytes apart. */
    return D_800AD57C[index * 8];
}
