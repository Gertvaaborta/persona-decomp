#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_8006744C(int arg0, int arg1, int arg2) {
    /* Fixed non-linked 0x80178010 work RAM, stride 0xEC (see include/ram.h). */
    D_80178010[arg0].unk_00 = arg1;
    D_80178010[arg0].unk_04 = arg2;
}
